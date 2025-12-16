#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
typedef unsigned long long ull;
const ll I=2e18;
class segtree{
  private:
    int k,m;
    vector<ll> R;
    void pushup(int u){
      R[u]=max(R[u<<1],R[u<<1|1]);
    }
  public:
    segtree(){}
    segtree(vector<ll> a){
      int n=a.size();
      k=__lg(n)+(__builtin_popcount(n)>1);
      R.resize((m=1<<k)<<1,-I);
      copy(a.begin(),a.end(),R.begin()+m);
      for(int i=m-1;i;i--)
        pushup(i);
    }
    ll prod(int l,int r){
      ll c=-I; l+=m,r+=m+1;
      while(l<r){
        if(l&1)c=max(c,R[l++]);
        if(r&1)c=max(c,R[--r]);
        l>>=1,r>>=1;
      }
      return c;
    }
};
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0); cout.tie(0);
  int n; cin>>n;
  vector<int> a(n);
  for(auto &i:a)cin>>i;
  vector<ll> s(a.begin(),a.end());
  partial_sum(s.begin(),s.end(),s.begin());
  int m; cin>>m;
  vector<pii> q(m);
  bool A=true;
  int ml=0;
  for(auto &w:q){
    cin>>w.first>>w.second;
    A&=w.first==w.second;
    ml=max(ml,w.second);
  }
  if(A){
    for(auto w:q){
      int l=w.first;
      vector<ll> f(n,-I);
      for(int i=0;i+l<=n;i++){
        int r=i+l-1;
        f[i]=s[r]-(i?s[i-1]:0);
      }
      deque<int> s;
      ull rs=0;
      for(int i=0;i<n;i++){
        if(i+l<=n){
          while(!s.empty()&&f[s.front()]<=f[i])s.pop_front();
          s.emplace_front(i);
        }
        while(!s.empty()&&s.back()<=i-l)s.pop_back();
        rs^=(ull)f[s.back()]*(i+1);
      }
      cout<<rs<<'\n';
    }
  }
  else if(n<=3000||ml<=32){
    vector<vector<ll> > t(n,vector<ll>(ml+1));
    for(int l=1;l<=ml;l++){
      vector<ll> f(n,-I);
      for(int i=0;i+l<=n;i++){
        int r=i+l-1;
        f[i]=s[r]-(i?s[i-1]:0);
      }
      deque<int> s;
      for(int i=0;i<n;i++){
        if(i+l<=n){
          while(!s.empty()&&f[s.front()]<=f[i])s.pop_front();
          s.emplace_front(i);
        }
        while(!s.empty()&&s.back()<=i-l)s.pop_back();
        t[i][l]=f[s.back()];
      }
    }
    vector<segtree> T(n);
    for(int i=0;i<n;i++)
      T[i]=segtree(t[i]);
    for(auto w:q){
      int l,r; tie(l,r)=w;
      ull rs=0;
      for(int i=0;i<n;i++){
        ll c=T[i].prod(l,r);
        rs^=(ull)c*(i+1);
      }
      cout<<rs<<'\n';
    }
  }
  return 0;
}