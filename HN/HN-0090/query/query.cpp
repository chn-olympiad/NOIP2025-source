#include<bits/stdc++.h>
using namespace std;
#define N 50001
#define Q 1050
#define ull unsigned long long
#define ll long long
int n,qq,q,a[N],L[41],R[41],d[101],p[101],m;
ull ans[41];
deque<pair<ll,int> >q1,q2;
ll as[101][N],sum[N];
void solve(int p,int l,int r){
  q1.clear();q2.clear();
  for(int i=l;i-r+l<=n;++i){
    while(!q1.empty()&&q1.front().second<i-r+l)q1.pop_front();
    while(!q1.empty()&&sum[min(i,n)]>=q1.back().first)q1.pop_back();
    q1.push_back({sum[min(i,n)],i});
    if(i-r+1>=1){
      while(!q2.empty()&&q2.front().second<i-r+1)q2.pop_front();
      while(!q2.empty()&&q1.front().first-sum[i-r]>=q2.back().first)q2.pop_back();
      q2.push_back({q1.front().first-sum[i-r],i-r+l});
      as[p][i-r+1]=q2.front().first;
    }
  }
  for(int i=n-l+1;i<=n;++i){
    while(!q2.empty()&&q2.front().second<i)q2.pop_front();
    if(!q2.empty())as[p][i]=q2.front().first;
    else as[p][i]=-1e14;
  }
  q1.clear();q2.clear();
  for(int i=n-l+1;i+r-l>=1;--i){
    while(!q1.empty()&&q1.front().second>i+r-l)q1.pop_front();
    while(!q1.empty()&&sum[max(i-1,0)]<=q1.back().first)q1.pop_back();
    q1.push_back({sum[max(i-1,0)],i});
    if(i+r-1<=n){
      while(!q2.empty()&&q2.front().second>i+r-1)q2.pop_front();
      while(!q2.empty()&&sum[i+r-1]-q1.front().first>=q2.back().first)q2.pop_back();
      q2.push_back({sum[i+r-1]-q1.front().first,i+r-l});
      as[p][i+r-1]=max(as[p][i+r-1],q2.front().first);
    }
  }
  for(int i=l;i>=1;--i){
    while(!q2.empty()&&q2.front().second>i)q2.pop_front();
    if(!q2.empty())as[p][i]=max(as[p][i],q2.front().first);
  }
}
void sv(){
  m=0;
  for(int i=1;i<=q;++i){
    scanf("%d%d",L+i,R+i);
    if(qq>=32&&i==1&&L[i]*4>=R[i]){qq+=31;q=1;}
    d[++m]=L[i];d[++m]=R[i]+1;
  }
  sort(d+1,d+m+1);
  m=unique(d+1,d+m+1)-d-1;
  int tmp=m;m=1;p[1]=d[1];
  for(int i=2;i<=tmp;++i){
    while(p[m]*2<d[i]){
      p[m+1]=p[m]*2;++m;
    }
    p[++m]=d[i];
  }
  for(int i=1;i<m;++i){
    solve(i,p[i],p[i+1]-1);
  }
  for(int i=1;i<=q;++i){
    L[i]=lower_bound(p+1,p+m+1,L[i])-p;
    R[i]=lower_bound(p+1,p+m+1,R[i]+1)-p;
    ans[i]=0;
  }
  for(int i=1;i<=n;++i){
    for(int j=1;j<=q;++j){
      ll nw=-1e15;
      for(int k=L[j];k<R[j];++k){
	nw=max(nw,as[k][i]);
      }
      ans[j]^=((ull)(nw)*i);
    }
  }
  for(int i=1;i<=q;++i)printf("%llu\n",ans[i]);
}
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  scanf("%d",&n);
  for(int i=1;i<=n;++i)scanf("%d",a+i),sum[i]=sum[i-1]+a[i];
  scanf("%d",&qq);
  q=32;
  while(qq>=32){q=32;sv();qq-=32;}
  if(qq!=0){q=qq;sv();}
  return 0;
}
//💣
