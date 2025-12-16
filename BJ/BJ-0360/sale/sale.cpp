#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll M=998244353;
ll c,t,n,m,cnt;
struct candy{
    ll p,np;
    long double xjb;
};
ll dp[15][30],p2[N];
candy a[N],b[N];
bool cmp(candy x,candy y){
    if(x.xjb==y.xjb){
        return x.p>y.p;
    }else{
        return x.xjb>y.xjb;
    }
}
bool cmp2(candy x,candy y){
    return x.p<y.p;
}
bool check(){
    for(int i=0;i<=n;i++)dp[i][0]=0;
    for(int j=0;j<=m;j++)dp[0][j]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j-a[i].np>=0)dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].np]+a[i].p);
            else dp[i][j]=dp[i-1][j];
        }
    }
    ll ans=0;
    for(int i=1;i<=m;i++){
        ans=max(ans,dp[n][i]);
    }
    for(int i=1;i<=n;i++){
        b[i]=a[i];
        b[i].xjb=b[i].p/(b[i].np*1.0);
        //cout<<b[i].xjb<<endl;
    }
    sort(b+1,b+1+n,cmp);
    ll w=m,ansr=0;
    for(int i=1;i<=n;i++){
        //cout<<"---"<<b[i].p<<"  "<<b[i].np<<endl;
        if(w>=b[i].np){
            w -= b[i].np;
            ansr+=b[i].p;
        }
    }
    //cout<<ansr<<" "<<ans<<endl;
    return ansr==ans;
}
void bl(int d){
    if(d==n+1){
        if(check())cnt++;
        return;
    }else{
        a[d].np=1;
        bl(d+1);
        a[d].np=2;
        bl(d+1);
        return;
    }
}
int findlow(ll i){
    int l=1,r=n-1;
    while(l<=r){
            //cout<<l<<"  "<<r<<"  "<<i<<endl;
        int mid=(l+r)>>1;
        if(a[mid].p>=i){
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return r;

}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c<=5){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i].p;
            }
            cnt=0;
            bl(1);
            cout<<cnt<<endl;
        }
        return 0;
    }
    if(c==16||c==18){
        p2[0]=1;
        for(int i=1;i<=2000;i++){
            p2[i]=p2[i-1]*2;
            p2[i]%=M;
        }
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i].p;
            }
            cout<<p2[n]<<endl;
        }
        return 0;
    }
    if(c==17){
        p2[0]=1;
        for(int i=1;i<=2000;i++){
            p2[i]=p2[i-1]*2;
            p2[i]%=M;
        }
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i].p;
            }
            ll mi=a[1].p;
            for(int i=2;i<=n;i++){
                if(a[i].p<mi){
                    mi=a[i].p;
                }
            }
            cnt=p2[n];
            for(int i=1;i<=n;i++){
                if(a[i].p/2.0<mi&&a[i].p!=mi){
                    cnt--;
                    break;
                }
            }
            int f=0;
            for(int i=1;i<=n;i++){
                if(a[i].p==mi){
                    f++;
                }
            }
            if(f>=2&&cnt!=p2[n])cnt++;
            cout<<cnt<<endl;
        }
        return 0;
    }
    if(c<=9&&c>=7||c==14||c==15){
        p2[0]=1;
        for(int i=1;i<=2000;i++){
            p2[i]=p2[i-1]*2;
            p2[i]%=M;
        }
        while(t--){
            cin>>n>>m;
            ll ma=-1;
            for(int i=1;i<=n;i++){
                cin>>a[i].p;
                ma=max(a[i].p,ma);
            }
            sort(a+1,a+1+n,cmp2);
            //for(int i=1;i<=n;i++){
            //    cout<<a[i].p<<"  ";
            //    if(i%5==0)cout<<endl;
            //}
            //n--;
            double ck=(ma/2.0);
            ll mans=0;
            for(int i=n-1;a[i].p>ck;i--){
                int l=findlow(ma-a[i].p);
                //cout<<ma-a[i].p<<"  "<<l<<endl;
                mans += p2[l];
                mans %= M;
            }
            //cout<<mans<<endl;
            cnt=p2[n];
            cnt=cnt+M-mans;
            cnt %= M;
            cout<<cnt<<endl;

        }
        return 0;
    }
    return 0;
}
/*
7 1
20 2
797816752 292766428 747293024 373646512 481679448 336154100 336154100
200052311 240839724 398908376 377917336 218651804 437303608 231262199
398908376 313363965 381461817 762923634 215657255 431314510

1047422

// md ans->int
// 1h pass eg.1~3  [12,20] pts
// 10min pass 16 4pts
// 20min pass 17 4pts
// 30s pass 18 4pts
// 50min pass 7~9 14,15 20pts
*/
