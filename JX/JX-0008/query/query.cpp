#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=1e6+5;
int n,m;ll a[N],s[N],t[N],ans[N],res[N];
int st[N],head,tail,R;ll B[35][35];
struct que{
    int l,r,id;
}q[N];
void work(int k){
    head=1,tail=0;int p;ll w;
    for(int i=1;i<=n;i++){
        if(head<=tail&&i>st[head])head++;
        if(i+k-1<=n){
            p=i+k-1;w=s[p]-s[i-1];
            while(head<=tail&&t[st[tail]]<=w)tail--;
            st[++tail]=p;t[p]=w;
        }
        res[i]=t[st[head]];
    }
}
void solveb(){
    for(int i=1;i<=R;i++){
        for(int z=1;z<=n;z++)ans[z]=-2e18;
        for(int j=i;j<=R;j++){
            work(j);ull ss=0;
            for(int z=1;z<=n;z++){
                ans[z]=max(ans[z],res[z]);
                ss^=ull(z)*ull(ans[z]);
            }
            B[i][j]=ss;
        }
    }
    for(int i=1;i<=m;i++)
    printf("%llu\n",B[q[i].l][q[i].r]);
}
int main(){
    //freopen("input.in","r",stdin);
    //freopen("1.out","w",stdout);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    scanf("%d",&m);
    for(int i=1;i<=m;i++)
    scanf("%d%d",&q[i].l,&q[i].r),q[i].id=i,R=max(R,q[i].r);
    if(R<=32)solveb();
    else{
        for(int i=1;i<=m;i++){
            int x=q[i].l,y=q[i].r;ull ss=0;
            for(int i=1;i<=n;i++)ans[i]=-2e18;
            for(int i=x;i<=y;i++){
                work(i);for(int j=1;j<=n;j++)
                ans[j]=max(ans[j],res[j]);
            }
            for(ull i=1;i<=n;i++)
            ss^=i*ull(ans[i]);printf("%llu\n",ss);
        }
    }
    return 0;
}