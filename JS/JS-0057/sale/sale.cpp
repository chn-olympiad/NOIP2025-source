#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e4+6;
bool cmp(int temp1,int temp2){
    return temp1>temp2;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c>=7&&c<=9||c>=14&&c<=15){
        while(t--){
            int n,m,price[MAXN];
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>price[i];
            sort(price+1,price+n+1,cmp);
            int cnt1=1,tot=0;
            while(price[cnt1]/2<price[cnt1+1]&&cnt1<=n)cnt1++;
            cnt1--;
            if(cnt1==n)tot++;
            else tot+=pow(2,n-cnt1);
            int cnt2=2;
            while(price[cnt2]>=price[1]/2&&cnt2<=n)cnt2++;
            tot+=(cnt2*(cnt2-1)/2)*pow(2,n-cnt2-1);
            tot+=n-cnt2;
            cout<<tot<<endl;
        }
    }
    return 0;
}
