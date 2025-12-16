#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100005;
int x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%d%d",&x[i],&y[i]);
    int mn=2e9;
    for(int i=1;i<=n;i++)
        mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    ll res=(m/mn)*2,sum=0;
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum>m) break;
        res=max(res,i+(m-sum)/mn*2);
    }
    printf("%lld",res);
}
