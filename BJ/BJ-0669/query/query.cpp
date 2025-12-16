#include <bits/stdc++.h>//40
using namespace std;
int n,a[50005],q,l,r;
__int128 sum[100005];
__int128 maxn[50005],st[50005][33][6];
void prt(__int128 x){
    if(x>=10) prt(x/10);
    putchar(x%10+'0');
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
    for(int j=1;j<=32;j++){
        deque<int> q;
        for(int i=1;i<=n;i++){
            while(!q.empty()&&q.front()+j-1<i) q.pop_front();
            if(i+j-1<=n){
                while(!q.empty()&&sum[q.back()+j-1]-sum[q.back()-1]<sum[i+j-1]-sum[i-1]) q.pop_back();
                q.push_back(i);
            }
            st[i][j][0]=sum[q.front()+j-1]-sum[q.front()-1];
        }
    }
    for(int i=1;i<=n;i++) for(int k=1;k<=5;k++) for(int j=1;j+(1<<k)-1<=32;j++) st[i][j][k]=max(st[i][j][k-1],st[i][j+(1<<k-1)][k-1]);
    scanf("%d",&q);
    while(q--){
        scanf("%d%d",&l,&r);
        unsigned long long ans=0;
        if(r<=32){
            for(int i=1;i<=n;i++){
                int k=__lg(r-l+1);
                ans^=i*max(st[i][l][k],st[i][r-(1<<k)+1][k]);
            }
            printf("%llu\n",ans);
            continue;
        }
        memset(maxn,-0x3f,sizeof(maxn));
        for(int j=l;j<=r;j++){
            deque<int> q;
            for(int i=1;i<=n;i++){
                while(!q.empty()&&q.front()+j-1<i) q.pop_front();
                if(i+j-1<=n){
                    while(!q.empty()&&sum[q.back()+j-1]-sum[q.back()-1]<sum[i+j-1]-sum[i-1]) q.pop_back();
                    q.push_back(i);
                }
                maxn[i]=max(maxn[i],sum[q.front()+j-1]-sum[q.front()-1]);
            }
        }
        for(int i=1;i<=n;i++) ans^=maxn[i]*i;
        printf("%llu\n",ans);

    }
    return 0;
}
