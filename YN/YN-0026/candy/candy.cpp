#include<bits/stdc++.h>
using namespace std;
const int N=1e5+9;
int x[N],y,sum,k;
int p1,p2,ans;
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n,st;long long m,minn=1e9+9;
bool ch=0;
cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>x[i]>>y;sum=x[i]+y;
    if(sum<minn){
          minn=sum;
    }

}


sort(x,x+n+1);
/*for(int i=1;i<n;i+2){
   if(x[i]+x[i+1]>=minn){st=i;break;}
   m=m-x[i]-x[i+1];ans+=2;
   if(x[i]==k||x[i+1]==k)ch=1;
}
if(ch==1){m-=(minn-k);ans++;}*/
p1=m/minn;
p2=m%minn;
ans=ans+2*p1;
for(int i=1;i<=n;i++){
    if(x[i]<=p2){p2-=x[i];ans+=1;}
    else
    if(x[i]>p2&&(x[i]+x[i+1])<minn){p2=p2+minn-x[i]-x[i+1]; i++;}
    else
    if(x[i]>p2&&(x[i]+x[i+1])>=minn)break;
}

cout<<ans;
return 0;
}

