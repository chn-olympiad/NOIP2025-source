#include <iostream>
#include <algorithm>
using namespace std;
#define int long long
const int N=1e3+5,Mod=998244353;
int c,T,n,m,ans,p1[N],p2[N],cnt;
struct Node{
    int id,x;
    double v;
    friend bool operator<(Node x,Node y){
        if(x.x/x.v!=y.x/y.v)return x.x/x.v<y.x/y.v;
        if(x.x!=y.x)return x.x<y.x;
        return x.id>y.id;
    }
}a[N];
bool cmp(Node x,Node y){return x.id<y.id;}
void dfs(int x){
    if(x==n+1){
        sort(a+1,a+n+1);
        int s1=0,s2=0,p=m,c1=0,c2=0;
        for(int i=n;i>=1;i--){
            if(a[i].v==1){
                c1++;
                p1[c1]=p1[c1-1]+a[i].x;
                //cout << "c1 "<<p1[c1]<<endl;
            }else{
                c2++;
                p2[c2]=p2[c2-1]+a[i].x;
                //cout << "c2 "<<p2[c2]<<endl;
            }
            if(p>=a[i].v){
                p-=a[i].v;
                s1+=a[i].x;
            }
            if(!p)break;
        }
        for(int i=1;i<=c2&&i*2<=m;i++){
            s2=max(s2,p2[i]+p1[min(m-i*2,c1)]);
        }
        //cout <<"e"<< s1<<" "<<s2<<endl<<endl;
        ans+=(s1>=s2);
        ans%=Mod;
        sort(a+1,a+n+1,cmp);
        return ;
    }
    dfs(x+1);
    a[x].v=2;
    dfs(x+1);
    a[x].v=1;
}
void work(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x;
        a[i].id=i;
        a[i].v=1;
    }
    //sort(a+1,a+n+1);
    dfs(1);
    cout << ans << endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)work();
}
