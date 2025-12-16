#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    scanf("%d",&n);
    long long a[n],A[n],ANS[n][32];
    for(int i=0;i<n;i++)scanf("%lld",&a[i]),A[i]=a[i]+(i?A[i-1]:0);
    for(int i=0;i<n;i++)for(int j=0;j<32;j++)ANS[i][j]=-1e18;
    for(int i=1;i<=32&&i<=n;i++){
        priority_queue<pair<long long,int>> b;
        long long sum=0;
        for(int j=0;j<i;j++)sum+=a[j];
        b.push({sum,i-1}),ANS[0][i-1]=sum;
        for(int j=1;j<n;j++){
            if(j+i<=n)sum+=a[j+i-1]-a[j-1],b.push({sum,j+i-1});
            while(b.size()&&b.top().second<j)b.pop();
            ANS[j][i-1]=b.top().first;
        }
    }
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        long long ans[n];
        for(int i=0;i<n;i++)ans[i]=-1e18;
        for(int i=l;i<=r&&i<=32;i++)
            for(int j=0;j<n;j++)
                ans[j]=max(ans[j],ANS[j][i-1]);
        l=max(l,33);
        priority_queue<pair<long long,int>> b;
        for(int i=0;i<n;i++){
            for(int j=l;j<=r&&i+j<=n;j++)b.push({A[i+j-1]-(i?A[i-1]:0),i+j-1});
            while(b.size()&&b.top().second<i)b.pop();
            if(b.size())ans[i]=max(ans[i],b.top().first);
        }
        unsigned long long c=0;
        for(int i=0;i<n;i++)c^=(unsigned long long)((i+1)*ans[i]);
        printf("%llu\n",c);
    }
    return 0;
}