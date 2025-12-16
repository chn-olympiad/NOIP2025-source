#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=1e5+9;
int n,a[N]; LL m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int mn=2000000000;
    for(int i=1,x,y;i<=n;i++) scanf("%d%d",&x,&y),mn=min(mn,x+y),a[i]=x;
    sort(a+1,a+1+n);
    LL s=0,res=0;
    for(int i=0;i<=n;i++){
        s+=a[i];
        if(s<=m) res=max(res,i+(m-s)/mn*2);
    }
    printf("%lld\n",res);
    return 0;
}