#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct candy{
    int x,y,s;
}c[100005];
int mins=1e9+5;
int ans;
bool cmp(candy a,candy b){
    return a.x<b.x;
}
int nowi,sum;
inline int firstc(int start){

    sum=0;
    int i=start;
    int res=0;
    while(sum+c[i].x<=mins&&i<n){
        sum+=c[i].x;
        i++;
        res++;
    }
    return res;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].s=c[i].x+c[i].y;
        if(c[i].s<mins){
            mins=c[i].s;
            nowi=i;
        }
    }
    sort(c+1,c+1+n,cmp);
    //cout<<"mins:"<<mins<<endl;
    //cout<<"i:"<<nowi<<endl;
    int j=1;
    while(firstc(j)>=2){
        //cout<<"nowans:"<<ans<<endl;
        ans+=firstc(j);
        //cout<<"nowans:"<<ans<<endl;
        j+=firstc(j);
        m-=sum;
    }
    //cout<<m<<endl;
    //cout<<"extra:"<<ans<<endl;
    bool flag=false;
    if(ans==0){
        flag=true;
    }
    while(m>=mins){
        m-=mins;
        ans+=2;
    }
    //for(int i=1;i<=n;i++){
    //    cout<<c[i].x<<' '<<c[i].y<<endl;
    //}
    if(flag==true){
        int i=1;
        while(m-c[i].x>=0){
            m-=c[i].x;
            ans++;
        }
    }
    //cout<<m<<endl;
    cout<<ans;
    return 0;
}
