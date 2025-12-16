#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_END_=(b);i<=i##_END_;++i)
#define drep(i, a, b) for (int i=(a),i##_END_=(b);i>=i##_END_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}
void fcin(){
  ios_base::sync_with_stdio(0);
  cin.tie(0);
}

int n,q,lg2[50010],X,Y;
ll a[50010],f[20][50010],g[20][50010],ans[50010],now[50010];
inline ll qmx(int l,int r){
  int d=lg2[r-l+1];
  return max(f[d][l],f[d][r-(1<<d)+1]);
}
inline ll qmn(int l,int r){
  int d=lg2[r-l+1];
  return min(g[d][l],g[d][r-(1<<d)+1]);
}
#define mmax(X,Y) X=X<Y?Y:X
void solve(int l,int r){
  if (X>r-l+1)return ;
  int mid=(l+r)>>1;
  solve(l,mid);
  solve(mid+1,r);
  {
    int nl=max(l,mid-Y+2),nr=min(mid,r-X+1);
    if (nl<=nr){
      drep(i,nr,nl){
        int posl=max(mid+1,i+X-1),posr=min(r,i+Y-1);
        if (posr==r&&i!=nr){
          now[i]=max(now[i+1]+a[i],a[posl])-a[i-1];
          continue;
        }
        now[i]=qmx(posl,posr)-a[i-1];
      }
      rep(i,nl+1,nr)mmax(now[i],now[i-1]);
      rep(i,nl,nr)mmax(ans[i],now[i]);
      rep(i,nr+1,mid)mmax(ans[i],now[nr]);
    }
  }
  {
    int nl=max(mid+1,l+X-1),nr=min(r,mid+Y-1);
    if (nl<=nr){
      rep(i,nl,nr){
        int posl=max(l,i-Y+1),posr=min(mid,i-X+1);
        if (posl==l&&i!=nl){
          now[i]=-min(-now[i-1]+a[i-1],a[posr-1])+a[i];
          continue;
        }
        now[i]=-qmn(posl-1,posr-1)+a[i];
      }
      drep(i,nr-1,nl)mmax(now[i],now[i+1]);
      rep(i,nl,nr)mmax(ans[i],now[i]);
      rep(i,mid+1,nl-1)mmax(ans[i],now[nl]);
    }
  }
  // cout<<l<<' '<<r<<endl;
  // rep(i,l,r)cout<<now[i]<<" \n"[i==r];
  // rep(i,l,r)cout<<ans[i]<<" \n"[i==r];
}

int main(){
  ofile("query");
  scanf("%d",&n),lg2[0]=-1;
  rep(i,1,n){
    scanf("%lld",&a[i]);
    a[i]+=a[i-1];
    lg2[i]=lg2[i>>1]+1;
  }
  rep(i,0,n)f[0][i]=g[0][i]=a[i];
  rep(i,1,18)rep(j,0,n-(1<<i)+1){
    f[i][j]=max(f[i-1][j],f[i-1][j+(1<<(i-1))]);
    g[i][j]=min(g[i-1][j],g[i-1][j+(1<<(i-1))]);
  }
  scanf("%d",&q);
  while (q--){
    scanf("%d%d",&X,&Y);
    rep(i,0,n+1)ans[i]=-1e18;
    if (X==1){
      rep(i,1,n)ans[i]=a[i]-a[i-1];
      ++X;
    }
    solve(1,n);
    unsigned long long out=0;
    rep(i,1,n)out^=1ull*i*ans[i];
    printf("%llu\n",out);
  }

  return 0;
}