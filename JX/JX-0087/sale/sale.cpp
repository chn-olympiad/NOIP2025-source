#include<bits/stdc++.h>
using namespace std;
struct sale{
    int x,y,z,r;
}a[5005];
bool cmp(sale q,sale p){
    if(q.x!=p.x)
        return q.x>p.x;
    else if(q.r!=p.r)
        return q.r>p.r;
    else return q.z<p.z;
}
int c[5005],dp[5005],w[5005],v[5005];
int t,n,m,ans;

void dbfs(int f){
    if(f==n){
        int sum=m,s=0;
        memset(dp,0,sizeof(dp));
        sort(a+1,a+1+n,cmp);
        for(int j=1;j<=n;j++){
            w[j]=a[j].r;
            v[j]=a[j].r/a[j].x;
            if(sum>=a[j].r/a[j].x){
                sum-=(a[j].r/a[j].x);
                s+=a[j].r;
            }
        }
        for(int e=1;e<=n;e++){
            for(int j=m;j>=v[e];j--){
                dp[j]=max(dp[j],dp[j-v[e]]+w[e]);
            }
        }
        if(s==dp[m]){
            ans++;
        }
        return;
    }
    f++;
    dbfs(f);
    swap(a[f].x,a[f].y);
    dbfs(f);
    swap(a[f].x,a[f].y);
    f--;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int l;
    cin>>l>>t;
    for(int k=1;k<=t;k++){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
            a[i].y=a[i].x/2;
            a[i].r=a[i].x;
            a[i].z=i;
        }
        dbfs(0);
        printf("%d\n",ans);
    }
    return 0;
}
