#include<bits/stdc++.h>
using namespace std;
#define ll long long
int N,k;ll M;
struct candy{
    int x,y;
    int sum;
};
candy c[100010];
bool cmp(candy x1,candy x2)
{
    if(x1.x==x2.x)return x1.y<=x2.y;
    return x1.x<x2.x;
}
int minsum2;
ll n_min(ll n)
{
    ll ans=((n-k+1)/2)*c[minsum2].sum;
    for(int i=1;i<k;i++)ans+=c[i].x;
    if((n-k+1)%2==1)ans+=c[k].x;
    return ans;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>N>>M;
    minsum2=1;
    ll sum=0;
    for(int i=1;i<=N;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
        sum+=c[i].sum;
    }
    sort(c+1,c+N+1,cmp);
    for(int i=1;i<=N;i++)
    {
        if(c[i].sum<c[minsum2].sum){minsum2=i;}
        if(((c[i].x+c[i+1].x)>=c[minsum2].sum)&&k==0)k=i;
    }
    ll start=2*N*M/sum;
    while(true)
    {
        ll pre=n_min(start);
        ll nxt=n_min(start+1);
        if((pre<M&&nxt>M)||pre==M){
            cout<<start;
            return 0;
        }
        else
        {
                if(pre<M)start++;
                if(pre>M)start--;
        }
    }
}

