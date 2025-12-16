#include<bits/stdc++.h>
using namespace std;
struct node{
    int x,y;
}s[100005];
bool cmp(node a,node b) {
    return a.x<b.x;
}
int n,k,k1,k2;
long long m,sum[100005],ans,Ans,t;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    long long minx=2e9+5;
    for (int i=1;i<=n;i++) {
        scanf("%d%d",&s[i].x,&s[i].y);
    }
    sort(s+1,s+n+1,cmp);
    for (int i=1;i<=n;i++) {
        if (s[i].x+s[i].y<minx) {
            minx=s[i].x+s[i].y;
            k=i;
            k1=s[i].x;k2=s[i].y;
        }
    }
    Ans=m/minx*2;
    for (int i=1;i<=n;i++) {
        sum[i]=sum[i-1]+s[i].x;
        if (k<=i) {//yi qu
            t=(m-sum[i])/minx;
            ans=t*2+i+(m-t*minx-sum[i]>=k2);
        }
        else {
            t=(m-sum[i])/minx;
            ans=t*2+i+(m-t*minx-sum[i]>=k1);
        }
        Ans=max(Ans,ans);
    }
    printf("%lld",Ans);
    return 0;
}