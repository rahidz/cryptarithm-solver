#include <algorithm>
#include <array>
#include <bit>
#include <cstdint>
#include <functional>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
using I=int64_t;
const string low_words[]={"","ONE","TWO","THREE","FOUR","FIVE","SIX","SEVEN","EIGHT","NINE","TEN","ELEVEN","TWELVE","THIRTEEN","FOURTEEN","FIFTEEN","SIXTEEN","SEVENTEEN","EIGHTEEN","NINETEEN"};
const string tens[]={"","","TWENTY","THIRTY","FORTY","FIFTY"};
struct Word{
  string name;
  unsigned mask=0;
  array<I,26> c{};
};
Word make_word(int k) {
  Word w;
  w.name=k<20?low_words[k]:tens[k/10]+low_words[k%10];
  I p=1;
  for(auto it=w.name.rbegin();it!=w.name.rend();++it,p*=10){
    w.mask|=1u<<(*it-'A'); w.c[*it-'A']+=p;
  }
  return w;
}
int classify(const array<I,26>& coeff,unsigned mask,unsigned leading) {
  struct Term {I c; bool lead;};
  array<Term,10> terms{};
  int n=0;
  for(unsigned m=mask;m;m&=m-1){
    int k=countr_zero(m);
    terms[n++]={coeff[k],bool(leading>>k&1)};
  }
  sort(terms.begin(),terms.begin()+n,[](auto a,auto b){return abs(a.c)>abs(b.c);});
  I lo[11]{},hi[11]{};
  for(int i=n-1;i>=0;i--){
    const auto [c,l]=terms[i];
    lo[i]=lo[i+1]+min(c*int(l),9*c);
    hi[i]=hi[i+1]+max(c*int(l),9*c);
  }
  int num=0;
  auto dfs=[&](auto&& dfs,int k,unsigned used,I rem)->void {
    if(num>=2||rem<lo[k]||rem>hi[k])return;
    if(k==n){++num;return;}
    auto [c,l]=terms[k];
    unsigned remdigits=(~used)&(l?1022u:1023u);
    if(k+1==n&&c){
      if(rem%c==0 && rem/c>=0 && rem/c<10 && (remdigits>>int(rem/c)&1))++num;
      return;
    }
    for(unsigned m=remdigits;m;m&=m-1)dfs(dfs,k+1,used|(1u<<countr_zero(m)),rem-c*countr_zero(m));
  };
  dfs(dfs,0,0,0);
  return num;
}
int main(int argc,char**argv){
  int maxn=argc>1?stoi(argv[1]):54;
  if(maxn<2||maxn>59)return 1;
  vector<Word> w;
  for(int k=0;k<=maxn;k++)w.push_back(make_word(k));
  int total=0;
  for(int s=2;s<=maxn;s++){
    array<I,26> coeff{};
    for(int i=0;i<26;i++)coeff[i]=-w[s].c[i];
    vector<int> parts,witness;
    int unique=0, tested=0;
    auto go=[&](auto&& go,int rem,int cap,unsigned mask,unsigned leading)->void{
      if(!rem){
        ++tested;
        if(classify(coeff,mask,leading)==1){++unique;witness=parts;}
        return;
      }
      for(int v=min(rem,cap);v;v--){
        const auto& word=w[v];
        unsigned m=mask|word.mask;
        if(word.name.size()>w[s].name.size()||popcount(m)>10)continue;
        parts.push_back(v);
        for(unsigned bits=word.mask;bits;bits&=bits-1)coeff[countr_zero(bits)]+=word.c[countr_zero(bits)];
        go(go,rem-v,v,m,leading|(1u<<(word.name[0]-'A')));
        for(unsigned bits=word.mask;bits;bits&=bits-1)coeff[countr_zero(bits)]-=word.c[countr_zero(bits)];
        parts.pop_back();
      }
    };
    go(go,s,s-1,w[s].mask,1u<<(w[s].name[0]-'A'));
    total+=unique;
    cout<<s<<" "<<tested<<" "<<unique<<" "<<total;
    if(unique==1){for(int a:witness)cout<<" "<<a;}
    cout<<endl;
  }
}
