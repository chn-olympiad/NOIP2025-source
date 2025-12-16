#include<bits/stdc++.h>
using namespace std;
const int N=200009;
long long ans=0;
struct candy{
    int w;
    int idx;
    int lei;
}a[N];
bool vis[N];
long long sum=0;
int cnt=0;
void solve(int n,int m){
    long long j=1;
    while(m>0){
        for(int i=1;i<=2*n;i++){
            candy c=a[i];
            if(c.lei==1)continue;
            if(m<c.w)break;
            int t=m/c.w*2;
            m=m%c.w;
            ans+=t;
            break;
        }
        for(int i=1;i<=2*n;i++){
            candy c=a[i];
            if(c.lei==2)continue;
            if(m>=c.w/2){
                ans++;
                m=m-c.w/2;
            }
            else return;
        }
    }
}
bool cmp(candy a,candy b){
    return a.w<b.w;
}
long long n,m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        a[i].w=x*2;
        a[i].idx=i;
        a[i].lei=1;
        a[i+n].w=x+y;
        a[i+n].idx=i+n;
        a[i+n].lei=2;
    }
    sort(a+1,a+1+2*n,cmp);
    solve(n,m);
    cout<<ans;
    return 0;
}
