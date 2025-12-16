#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y,smin=INT_MAX,ans,maxn,cur;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y;
        smin=min(smin,x[i]+y);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)
    {
        if(m<x[i]||x[i]>=smin)break;
        m-=x[i];
        maxn=i;
        ans++;
    }
    ans+=m/smin*2;
    m%=smin;
    for(int i=maxn;i>=1;){
        int sum=0;
        cur=i;
        do{
            sum+=x[cur];
            cur--;
        }while(cur>=1&&(m+sum)/smin*2<(i-cur));
        if((m+sum)/smin*2<(i-cur))break;
        m+=sum;
        ans+=m/smin*2-i+cur;
        m%=smin;
        i=cur;
    }
    cout<<ans;
    return 0;
}
