#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,ans,k,t,p;
bool flag;
int x[100005],y[100005],z[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    cnt=100000000005;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        if(z[i]<cnt){
            cnt=z[i];
            k=i;
            t=x[i];
        }
    }
    sort(x,x+n+1);
    int r=1;
    while(x[r]*2<=cnt&&m>=x[r]){
        m-=x[r];
        if(x[r]==t&&x[r+1]!=t){
            flag=1;
        }
        else{
            p=x[r];
        }
        ans++;
        r++;
    }
    ans+=(m/cnt)*2;
    m=m%cnt;
    if(m>=x[r]){
        m-=x[r];
        ans++;
    }
    if(flag){
        if(m>=y[k]){
            ans++;
        }
    }
    else{
        if(m>=t){
            ans++;
        }
    }
    cout<<ans<<endl;
    return 0;
}
