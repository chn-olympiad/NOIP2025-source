#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const long long INF=0x3f3f3f3f3f3f3f3f;
int n;
bool ok[N];
#define PII pair<long long,long long>
PII a[N];
long long m;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].first,&a[i].second);
    long long mn=INF,res=0;
    for(int i=1;i<=n;i++) mn=min(mn,a[i].first+a[i].second);
    sort(a+1,a+n+1,[](PII x,PII y)
    {
        return x.first<y.first;
    });
    res=max(res,m/mn*2);
    long long now=0;
    for(int i=1;i<=n;i++)
    {
        now+=a[i].first;
        if(now>m) break;
        res=max(res,(m-now)/mn*2+i);
    }
    printf("%lld\n",res);
    return 0;
}