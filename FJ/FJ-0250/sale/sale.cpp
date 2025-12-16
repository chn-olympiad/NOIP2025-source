#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+5;
int c,T;
int n,m;
int a[maxn];
int s[maxn];
int t[2][maxn];
struct node{
    double x;
    int id;
}b[maxn];
bool cmp(node x,node y){
    return x.x<y.x;
}
bool check(int x){
    int cnt=0;
    memset(t,0,sizeof(t));
    memset(b,0,sizeof(b));
    int t0=0,t1=0;
    while(x){
        s[++cnt]=(x&1)+1;
        if(x&1) b[cnt].x=0.5*a[cnt],t[1][++t1]=cnt;
        else b[cnt].x=a[cnt],t[0][++t0]=cnt;
        b[cnt].id=cnt;
        x>>=1;
    }
    sort(b+1,b+n+1,cmp);
    sort(t[0]+1,t[0]+t0+1);
    sort(t[1]+1,t[1]+t1+1);
    int mm=m;
    int res1=0,res2=0;
    for(int i=n;i>=1;i--){
        int j=b[i].id;
        if(mm>=s[j]){
            mm-=s[j];
            res1+=a[j];
        }
    }
    return 1;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            if(check(i)) ans++;
        }
        printf("%d\n",ans);
    }
    return 0;
}