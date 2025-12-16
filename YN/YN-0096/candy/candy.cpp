#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int x[N];
int y[N];
struct node{
int zd;
int ups[N];
int maxx;
}a[N];
int maxs[N];
int ans=0;
bool cmp(node a,node b){
if(a.zd==b.zd){
return a.maxx<b.maxx;
}else{
return a.zd>b.zd;
}
}
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n,m;
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    }
for(int i=1;i<=n;i++){
  int j=1;
 while(1){
  a[i].ups[j]=a[i].ups[j-1];
  if(j%2==1){
     if(maxs[i]+x[i]>m){
       a[i].ups[j]=0;
        break;
           }
  a[i].ups[j]+=x[i];
  maxs[i]+=x[i];
  }else{
     if(maxs[i]+y[i]>m){
       a[i].ups[j]=0;
        break;
           }
  a[i].ups[j]+=y[i];
  maxs[i]+=y[i];
    }
      j++;
  }
  a[i].zd=j-1;
  a[i].maxx=maxs[i];
}
sort(a+1,a+n+1,cmp);
for(int i=1;i<=n;i++){  
	   
     if(m>a[i].maxx){
     m-=a[i].maxx;
     ans+=a[i].zd;

     }else{
     for(int j=a[i].zd;j>=1;j--){
       if(a[i].ups[j]<=m){
       m-=a[i].ups[j];
       ans+=j;
       break;
         }
       }
     }
}
cout<<ans<<endl;
return 0;
}
