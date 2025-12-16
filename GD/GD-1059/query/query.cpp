#include<bits/stdc++.h>
#define N 50004
using namespace std;
int n,q;
long long a[N];
long long tmp[N];
long long res[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)scanf("%lld",a+i);
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;i++)res[i]=-0x3f3f3f3f3f3f3f3fll;
        for(int len=l;len<=r;len++){
            for(int i=1;i<=n;i++)tmp[i]=-0x3f3f3f3f3f3f3f3fll;
            for(int i=1,j=len;j<=n;i++,j++){
                tmp[i]=a[j]-a[i-1];
            }
            deque<int>dq;
            for(int i=1;i<=n;i++){
                while(!dq.empty()&&tmp[dq.back()]<=tmp[i])dq.pop_back();
                while(!dq.empty()&&dq.front()+len-1<i)dq.pop_front();
                dq.push_back(i);
                res[i]=max(res[i],tmp[dq.front()]);
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            ans^=i*res[i];
        }
        printf("%llu\n",ans);
    }
}