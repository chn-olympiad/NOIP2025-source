#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int a[5050];
int n,m;
struct Node{
    int no,c;
};
Node xjb[5050];
ll ans=0;
ll q_pow(ll a,ll b){
    ll num=1;
    while(b>0){
        if(b%2==1){
            b--;
            num*=a;
            num%=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    return num;
}
bool cmp(Node x,Node y){
    return x.c>y.c;
}
bool cmp2(int x,int y){
    return x>y;
}
bool cheak(int stuta){
    for(int i=0;i<n;i++){
        if((1<<i)&stuta){
            xjb[i+1].c=a[i]/2;
            xjb[i+1].no=i;
        }
    }
    sort(xjb+1,xjb+1+n,cmp);
    ll ans1=0,cnt1=0;
    ll ans2=0,cnt2=0;
    for(int i=1;i<=n;i++){
        if((1<<i)&stuta){
            if(cnt1+2<=m){
                ans1+=a[i];
            }
        }else{
            if(cnt1+1<=m){
                ans1+=a[i];
            }
        }
        if((1<<(xjb[i].no))&stuta){
            if(cnt2+2<=m){
                ans2+=a[xjb[i].no];
            }
        }else{
            if(cnt2+1<=m){
                ans2+=a[xjb[i].no];
            }
        }
    }
    if(ans1<=ans2) return true;
    return false;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n,cmp2);
        if(c<=5){
            for(int i=1;i<(1<<n);i++){
                if(cheak(i)) ans++;
            }
            cout<<ans<<"\n";
        }else if(m==2){
            if(a[n]/2>=a[n-1]){
                cout<<(q_pow(2,n)-1+mod)&mod<<"\n";
            }else{
                ll num1=0,num2=0;
                for(int i=2;i<=n;i++){
                    if(a[i]>=a[1]/2){
                        num1++;
                    }else{
                        num2++;
                    }
                }
                ans=1;
                for(int i=min(num1,num2),i<=max(num1,num2);i++){
                    ans*=i;
                    ans&=mod;
                }
                cout<<(((q_pow(2,n)-1-ans)&mod)+mod)%mod<<"\n";
            }
        }else if(m==n*2-1){
            cout<<(q_pow(2,n)-1+mod)%mod<<"\n";
        }
    }
    return 0;
}
