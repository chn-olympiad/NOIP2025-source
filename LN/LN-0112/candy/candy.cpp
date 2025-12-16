#include<bits/stdc++.h>
using namespace std;
int n,hbs,qu;
long long m,ans,minn;
int x[100005],y[100005],he[100005];
bool flag[100005]={0};
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
ios::sync_with_stdio(false);
cin.tie(0),cout.tie(0);

cin>>n>>m;
for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    he[i]=x[i]+y[i];
    if(x[i]==y[i]) hbs++;
}
sort(x+1,x+n+1);
if(m<x[1]){
    cout<<0;
    return 0;
}
if(hbs==n){
    cout<<n/x[1];
    return 0;
}
sort(he+1,he+n+1);
minn=he[1];
if((m<x[1]+x[2])&&(m<minn)){
    cout<<1;
    return 0;
}
for(int i=1;i<=n-1;i+=2){
    if( ( (x[i]+x[i+1]) <minn) &&(m> (x[i]+x[i+1]) ) ){
    ans+=2,m-=x[i];
    m-=x[i+1];
    qu=i+1;
}
    else break;
}
    while(m>=minn){
        m-=minn,ans+=2;
    }
    if(m+x[qu]>=minn){
        m+=x[qu];
        m-=minn;
        ans+=1;
    }
    while(m>x[qu+1]){
      m-=x[qu+1],ans++,qu++;
    }
cout<<ans;
/*for(int i=1;i<=20;i++){
    cout<<"x["<<i<<"]= "<<x[i]<<" "<<"he["<<i<<"]= "<<he[i]<<endl;
}*/
return 0;
}
