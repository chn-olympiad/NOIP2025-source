#include <bits/stdc++.h>
#define int long long
const int N=5010,P=998244353;
using namespace std;
int qmi(int a,int b,int p){
    int res=1;
    while (b>0){
        if (b&1) res*=a,res%=p;
        a*=a;a%=p;
        b>>=1;
    }
    return res%p;
}
struct node{
    int x,w,v,id;
}a[N];
bool cmp(node aa,node bb){
    if (aa.v>bb.v) return true;
    if (aa.v<bb.v) return false;
    if (aa.v==bb.v) {
        if (aa.x>bb.x) return true;
        if (aa.x<bb.x) return false;
        if (aa.x==bb.x) {
            return aa.id<bb.id;
        }
    }
}
int c,T,n,m;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while (T--){
        cin>>n>>m;
        for (int i=1;i<=n;i++){
            cin>>a[i].x;
            a[i].id=i;
        }
        if (c==18){
            cout<<qmi(2,n,P)<<endl;
            continue;
        }//4pts
        if (c>=0&&c<=5){
            int nn=pow(2,n),mm=m,ans=0,ans1=0,ans2=0,ma=0;
            for (int o=0;o<nn;o++){
                ans1=0;m=mm;
                int oo=o;
                for (int i=1;i<=n;i++){
                    if (oo&1) a[i].v=2*a[i].x,a[i].w=1;
                    else a[i].v=a[i].x,a[i].w=2;
                    oo>>=1;
                }

                ma=0;int pp;
                for (int p=0;p<nn;p++){
                    m=mm;ans2=0;pp=p;
                    for (int i=1;i<=n;i++){
                        // cout<<pp<<endl;
                        if (pp&1) ans2+=a[i].x,m-=a[i].w;
                        pp>>=1;
                    }
                    if (m>=0){
                        ma=max(ma,ans2);
                        // cout<<p<<' '<<ans2<<endl;
                    }
                }
                // cout<<ma<<endl<<endl;


                sort(a+1,a+1+n,cmp);
                // for (int i=1;i<=n;i++){
                //     cout<<a[i].x<<' '<<a[i].w<<' '<<a[i].v<<' '<<a[i].id<<endl;
                // }cout<<endl;
                m=mm;
                for (int i=1;i<=n;i++){
                    if (m>=a[i].w) ans1+=a[i].x,m-=a[i].w;
                    // cout<<o<<' '<<m<<' '<<ans1<<endl;
                }
                // cout<<endl;



                
                if (ma==ans1) ans++;
            }
            cout<<ans<<endl;
            // cout<<endl;
            continue;
        }
    }
    return 0;
}