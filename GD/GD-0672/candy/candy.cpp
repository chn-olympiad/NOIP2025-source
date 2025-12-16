#include<bits/stdc++.h>
#define int long long
using namespace std;

struct node{
  int x,y;
  bool operator < (const node &t){
    return x<t.x;
  }
}a[100001];

int n,m,mn=4e18,pos,mx2;
int ans=0;

signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(0);cin.tie(0);

  cin>>n>>m;

  for(int i=1;i<=n;i++){
    cin>>a[i].x>>a[i].y;
  } 

  sort(a+1,a+n+1);

  for(int i=1;i<=n;i++){
    if(a[i].x+a[i].y==mn && a[i].y>mx2){
      mx2=a[i].y;
      pos=i;
    }
    if(a[i].x+a[i].y<mn){
      mn=a[i].x+a[i].y;
      pos=i;
    }
  } 

  // for(int i=1;i<=n;i++){
  //   // if(i==pos) continue;
  //   if(a[i].x+a[i+1].x<=mn && m>=a[i].x+a[i+1].x && i!=pos && i+1!=pos){
  //     ans+=2;
  //     m-=a[i].x+a[i+1].x;
  //     i++;
  //   }
  //   else if(a[i].x<a[pos].y && m>=a[i].x+a[pos].x && i!=pos){
  //     m-=a[i].x+a[pos].x;
  //     ans+=2;
  //     // i++;
  //   }
  //   // cout<<i<<'\n';
  //   // else break;
  // }

  // int x;
  // if(now==0) x=a[pos].x;
  // if(now==1) x=a[pos].y;

  // if(m>=x) m-=x,ans++;

  // cout<<a[pos].x<<' '<<a[pos].y<<'\n';

  int now=0;
  ans+=(m/mn)*2;

  m%=mn;
  if(m>=a[pos].x){
    m-=a[pos].x;
    ans++;
    now=1;
  } 

  int p=0;
  for(int i=1;i<=n;i++){
    if(a[i].x<=max(a[pos].x,a[pos].y)){
      p=i;
    }
  }

  for(int i=1;i<=p;i++){
    int x;
    if(now==0) x=a[pos].y;
    if(now==1) x=a[pos].x;
    if(a[i].x<=x){
      m+=(x-a[i].x);
      now^=1;
    }
    else break;
  }

  ans+=(m/mn)*2;
  m%=mn;

  if(m>=a[pos].x){
    m-=a[pos].x;
    ans++;
  } 

  // ans--;
  // a[pos].x=a[pos].y;

  // for(int i=1;i<=n;i++){
  //   if(m>=a[i].x){
  //     m-=a[i].x;
  //     ans++;
  //   }
  // }

  cout<<ans<<'\n';

}