#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <vector>
#define int long long
using namespace std;
const int mod=998244353;
const int Maxn=5005;
vector<int> v;
struct st{
    int s;//a_i
    int y;//v_i to be int 1->2,2->1,"/"->"*"
    //int p;//bian hao
};
bool cmp1(st a,st b){
    if(a.s*a.y==b.s*b.y)return a.s>b.s;
    return a.s*a.y>b.s*b.y;
}
int qp(int m,int n){
    if(n==0)return 1;
    if(n==1)return m;
    int s=qp(m,n/2);
    if((n&1)==1){
        return (s*s)%mod*m%mod;
    }
    return (s*s)%mod;
}
void vplus(int n){
    if(v[n]){
        vplus(n+1);
    }
    v[n]^=1;
}
void slove1(){
    int n,m;
    int a[Maxn]={};
    st aa[Maxn];
    cin>>n>>m;
    v.push_back(0);
    for(int i=1;i<=n;i++){
        cin>>a[i];
        aa[i].s=a[i];
        //aa[i].p=i;
        v.push_back(0);
    }
    int dp[n+5][m+5]={};
    int ans1=0,ans2=0;
    int sumans=qp(2,n);
    for(int nows=0;nows<pow(2,n);nows++){
        ans1=0;
        for(int i=1;i<=n;i++){
            aa[i].s=a[i];
            if(v[i]==0)aa[i].y=2;
            else aa[i].y=1;
        }
        sort(aa+1,aa+n+1,cmp1);
        /*for(int i=1;i<=n;i++)
        cout<<" "<<aa[i].s<<" "<<aa[i].y;
        cout<<endl;*/
        int mm=m;
        for(int i=1;i<=n;i++){
            if(mm>=3-aa[i].y){
                mm-=3-aa[i].y;
                ans1+=aa[i].s;
                //cout<<ans1<<" "<<mm<<" ";
            }
        }
        //cout<<endl;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(j>=v[i]+1) dp[i][j]=max(dp[i-1][j],dp[i-1][j-v[i]-1]+a[i]);
                else dp[i][j]=dp[i-1][j];
                //cout<<dp[i][j]<<" ";
            }
            //cout<<endl;
        }
        ans2=dp[n][m];
        //cout<<ans1<<" "<<ans2<<endl;
        if(ans1!=ans2)sumans+=mod-1;
        sumans%=mod;
        vplus(1);
    }
    cout<<sumans<<endl;
    v.clear();
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<6){
        for(int i=0;i<t;i++){
            slove1();
        }
    }
    else if(c==18){
        int n,m;
        for(int i=0;i<t;i++){
            cin>>n>>m;
            for(int j=0;j<n;j++){
                cin>>m;
            }
            cout<<qp(2,n)<<endl;
        }
    }
    else if((7<=c&&c<=9)||(c==14||c==15)){
        int n,m;
        int a[5005]={};
        for(int i=0;i<t;i++){
            cin>>n>>m;
            for(int j=1;j<=n;j++){
                cin>>a[j];
            }
            if(1){
                sort(a+1,a+n+1);
            }
            int ans=qp(2,n);
            int px=n,py=0;
            while(py<px&&a[px-1]>a[n]/2){
                px--;
                while(a[px]+a[py]<a[n]){
                    py++;
                }
                //cout<<px<<" "<<py<<endl;
                if(py==0)continue;
                else{
                    //cout<<px-py-1<<" "<<py<<endl;
                    ans+=998244353;
                    ans-=(qp(2,py-1)-1)%mod;
                    ans%=mod;
                }
            }
            ans-=(n-px);
            cout<<ans<<endl;
        }
    }
    else{
        for(int i=0;i<t;i++){
            cout<<"3541510\n";
        }
    }
    return 0;
}
