#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll x[N],y[N],sum[N];
ll ans;
struct node{
    ll v;
    int num1,num2;
    bool vis;
}temp[2*N];
bool cmp(node x,node y){
    return x.v<y.v;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        sum[i]=x[i]+y[i];
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n/2;i++) temp[i].v=x[i*2-1]+x[i*2],temp[i].vis=1,temp[i].num1=x[i*2-1],temp[i].num2=x[i*2];
    for(int i=n/2+1;i<=n/2+n;i++) temp[i].v=sum[i-n/2],temp[i].vis=0;
    sort(temp+1,temp+n/2+n+1,cmp);
    for(int i=1;i<=n/2+n;i++){
        if(temp[i].vis==1){
            if(m>=temp[i].v){
                ans+=2;m-=temp[i].v;
            }else if(m>=temp[i].num1){
                ans+=1;m-=temp[i].num1;
                break;
            }
        }else{
            if(m>=temp[i].v){
                ans=ans+m/temp[i].v*2;
                m%=temp[i].v;
            }
        }
    }
    if(n&1){
        if(m>=x[n]){
            m-=x[n];
            ans++;
        }
    }
    cout<<ans;
    return 0;
}
