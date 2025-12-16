#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int qmi(int x,int y){
    int r=x,ans=1;
    while(y){
        if(y%2==1)ans*=r;
        r*=r;
        y/=2;
    }
    return ans;
}
struct c{
    int x;
    bool f;
};
bool cmp(c a,c b){
    return (a.x==b.x)?a.f:a.x>b.x;
}
signed main(){
    // freopen("candy.in","r",stdin);
    // feropen shang mi huo
    //freopen("sale.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T,d;
    cin>>d>>T;
    //cout<<qmi(c,T);
    while(T--){
        int n,m,ans=0;
        cin>>n>>m;
        int a[N];
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int k=0;k<qmi(2,n);k++){
            int t=k;
            c b[N];
            for(int i=1;i<=n;i++){
                b[i].x=a[i];
                b[i].f=1;//2
                if(t%2==0)b[i].f=0,b[i].x*=2;//1
                t/=2;
            }
            int tt=0;
            sort(b+1,b+n+1,cmp);
            /*
            for(int i=1;i<=n;i++){
                cout<<b[i].x<<" "<<b[i].f<<'\n';
            }
            cout<<'\n';
            */
            int i;
            for(i=1;i<=n&&tt+b[i].f+1<=m;i++)tt+=b[i].f+1;
            if(tt==m){
                ans++;
                continue;
            }
            //cout<<b[i].x<<" "<<b[i].f<<'\n';
            int y=i;
            for(y;b[y].f&&y<=n;y++);
            i--;
            if(y==n&&b[y].f==1){
                //ans--;
                if(b[i].f==0&&tt<m&&b[i+1].f==1&&b[i+1].x*2>b[i].x){
                    continue;
                }
            }
            else {
                if(b[i].f==0&&b[y].f==0&&b[i+1].f==1&&b[i].x+b[y].x<b[i+1].x*2){
                    continue;
                }
            }

            ans++;
            ans%=998244353;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
