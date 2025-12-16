
#include<bits/stdc++.h>

using namespace std;
using E=long long;
using ull=unsigned long long;
const E inf=1e12;

struct sparse{
  int n;
  vector<vector<E>> st;

  sparse(){
  }

  void build(const vector<E> &a){
    n=a.size()-1;
    int LG=__lg(n)+1;
    st=vector<vector<E>>(LG,vector<E>(n+1));
    st[0]=a;
    for(int j=1; j<LG; j++){
      for(int i=1; i+(1<<j)-1<=n; i++){
        st[j][i]=max(st[j-1][i+(1<<j-1)],st[j-1][i]);
      }
    }
  }

  E ask(int l,int r){
    if(l>r) return -inf;
    int k=__lg(r-l+1);
    return max(st[k][l],st[k][r-(1<<k)+1]);
  }

}lv,rv;

int n,q;
vector<E> a,s;

vector<E> solve(int l,int r){
  vector<E> val(n+1,-inf);
  for(int i=l; i<=n; i++){
    int L=i-r+1;
    int R=i-l+1;
    L=max(L,1);
    val[i]=s[i]+lv.ask(L,R);
  }
  vector<E> ret(n+1,-inf);
  vector<E> dlt(n+2,-inf);
  int mid=n;
  for(int i=n; i>0; i--){
    dlt[i]=max(dlt[i+1],val[i]);
    if(i+l==mid){
      mid=i;
      E v=val[i];
      dlt[i]=v;
      for(int j=mid+1; j<i+l; j++){
        v=max(v,val[j]);
        dlt[j]=v;
      }
    }
    ret[i]=max(dlt[i],dlt[min(n,i+l-1)]);
  }
  for(int i=1; i+l-1<=n; i++){
    E v=-inf;
    for(int j=0; j<r-l+1; j++){
      if(i-j>0){
        v=max(v,-s[i-j-1]);
      }
      else{
        ret[i]=max(ret[i],v+rv.ask(i+l-1,min(n,i+r-j-1)));
        break;
      }
      if(i+r-j-1<=n){
        ret[i]=max(ret[i],v+s[i+r-j-1]);
      }
    }
  }
  return ret;
}

struct DS{
  vector<E> val;
  vector<int> fa,stk;

  DS(int sz=0){
    stk.clear();
    fa=vector<int>(sz);
    val=vector<E>(sz);
    for(int i=0; i<sz; i++) fa[i]=i;
  }

  int get(int x){
    return x==fa[x]?x:fa[x]=get(fa[x]);
  }

  void add(int u,E v){
    val[u]=v;
    while(stk.size()&&val[stk.back()]<val[u]){
      fa[stk.back()]=u;
      stk.pop_back();
    }
    stk.emplace_back(u);
  }

  E query(int x){
    x=get(x);
    return val[x];
  }

};

int main(){

  //system("fc query.out query8.ans"); return 0;
  freopen("query.in","r",stdin); freopen("query.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  cin>>n;
  a=s=vector<E>(n+1);
  for(int i=1; i<=n; i++){
    cin>>a[i];
    s[i]=s[i-1]+a[i];
  }

  vector<int> rec(n+2),tag(n+2);

  rv.build(s);
  vector<E> tmp(n+1);
  for(int i=1; i<=n; i++){
    tmp[i]=-s[i-1];
  }
  lv.build(tmp);

  cin>>q;
  tag[n+1]=1;
  tag[1]=1;
  vector<pair<int,int>> QR(q);
  vector<ull> ans(q);
  vector<vector<pair<int,int>>> qr(n+2);
  int fg=0;
  for(int tt=0; tt<q; tt++){
    int l,r;
    cin>>l>>r;
    QR[tt]={l,r};
    if(l!=r) fg=1;
    rec[l]++;
    rec[r+1]--;
    tag[l]=tag[r+1]=1;
    qr[r+1].emplace_back(l,tt);
  }

  if(!fg){
    for(int tt=0; tt<q; tt++){
      auto [l,r]=QR[tt];
      auto ret=solve(l,r);
      ull ans=0;
      for(ull i=1; i<=n; i++){
        //cerr<<"at "<<i<<' '<<ret[i]<<endl;
        ans^=(i*ull(ret[i]));
      }
      cout<<ans<<'\n';
    }
    return 0;
  }

  int lst=0;
  vector<pair<int,int>> B;
  for(int i=1; i<=n+1; i++){
    rec[i]+=rec[i-1];
    if(!tag[i]) continue;
    if(lst){
      B.emplace_back(lst,i-1);
    }
    lst=i;
  }

  vector<int> belong(n+1);
  vector<DS> mx(n+1,DS(B.size()));
  for(int i=0; i<B.size(); i++){
    auto [l,r]=B[i];
    for(int j=l; j<=r; j++){
      belong[j]=i;
    }
    if(rec[l]==0){
      for(int j=1; j<=n; j++){
        mx[j].add(i,-inf);
      }
      continue;
    }
    auto ret=solve(l,r);
    for(int j=1; j<=n; j++){
      mx[j].add(i,ret[j]);
    }
    for(auto [l,id]:qr[r+1]){
      for(ull j=1; j<=n; j++){
        E val=mx[j].query(belong[l]);
        ans[id]^=(j*ull(val));
      }
    }
  }

  for(int tt=0; tt<q; tt++){
    cout<<ans[tt]<<'\n';
  }

  return 0;
}
