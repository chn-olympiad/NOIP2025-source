#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+7;
int n,L,R;
ll mod;
int a[N],sum[N];
int q,maxn,ans;
void dfs(int u,int l,int r,int num){
    if(l<1||r>n) return;
    if(l>u||r<u) return;
    if(r-l+1>=L&&r-l+1<=R){
        maxn=max(maxn,sum[r]-sum[l-1]);
        return;
    }else{
        return;
    }
    dfs(u,l-1,r,num);
    dfs(u,l,r+1,num);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    mod=(ll)abs(pow(2,54));
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--){
        maxn=INT_MIN;
        ans=0;
        scanf("%d%d",&L,&R);
        for(int i=1;i<=n;i++){
            dfs(i,i,i,0);
            //cout<<maxn<<"\n";
            ans=ans^(i*maxn);maxn=INT_MIN;
        }
        printf("%d\n",ans);
    }
	return 0;
}
