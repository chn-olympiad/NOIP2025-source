#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct candy{
    int x,y;
}c[100010];
bool cmp(candy a,candy b){
    if(a.x==b.x){
        return a.y<=b.y;
    }else{
        return a.x<b.x;
    }
}
ll n,m,sum[100010];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        sum[i]=c[i].x+c[i].y;
    }
    sort(c+1,c+n+1,cmp);
    sort(sum+1,sum+n+1);
/*
    for(int i=1;i<=n;i++){
        cout<<c[i].x<<" "<<c[i].y<<"+++++"<<endl;
    }
    for(int i=1;i<=n;i++){
        cout<<sum[i]<<"*****"<<endl;
    }
*/
    if(c[1].x>m){
        cout<<0;
        return 0;
    }
    if(c[2].x>sum[1]){
        cout<<m/sum[1];
        return 0;
    }
    if(c[1].x==m){
        cout<<1;
        return 0;
    }

    ll ans=0;
    while(m>=0){
        //cout<<c[i].x<<" "<<i<<" "<<c[i].y<<" "<<(sum[1]/2)<<"******"<<endl;
        //for(int i=1;i<=n;i++){
        //    cout<<c[i].x<<" "<<c[i].y<<"+++++"<<endl;
        //}
        if(c[1].x>(sum[1]/2)||(c[2].x>(sum[1]/2)&&(m/sum[1]>(m-c[1].x)/sum[1]))) break;
        ans++;
        m-=c[1].x;
        //cout<<c[1].x<<"//////////////////"<<endl;
        int tmp=c[1].x;
        c[1].x=c[1].y;
        c[1].y=tmp;
        //cout<<ans<<" "<<m<<endl;
        sort(c+1,c+n+1,cmp);
    }
    sort(c+1,c+n+1,cmp);
/*
    for(int i=1;i<=n;i++){
        cout<<c[i].x<<" "<<c[i].y<<"+++++"<<endl;
    }
    for(int i=1;i<=n;i++){
        cout<<sum[i]<<"*****"<<endl;
    }
*/
    //cout<<m<<" "<<sum[1]<<" "<<endl;
    if((m%sum[1])>=c[1].x){
        //cout<<m<<"-------"<<endl;
        ans++;
    }
    if(m<0){
        //cout<<ans+m/sum[1]*2-1;
        return 0;
    }
    cout<<ans+m/sum[1]*2;
    return 0;
}
