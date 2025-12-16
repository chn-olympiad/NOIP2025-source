#include<bits/stdc++.h>
using namespace std;
struct op{
    int a;
    int b;
    int c;
};
bool cmp(op a,op b){
    if(a.c==b.c)return a.a>b.a;
    return a.c>b.c;
}
int n,C,T,m,ans,cnt;
op a[5005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> C >> T;
    while(T--){
        cin >> n >> m;
        ans=0;
        for(int i=0;i<n;i++)cin >> a[i].a;
        for(int k=0;k<(1<<n);k++){
            int m1=m,ans1=0;
            for(int i=0;i<n;i++){
                int l=(k&(1<<i));
                a[i].b=l+1;
                a[i].c=a[i].a;
                if(!l)a[i].c*=2;
            }
            sort(a,a+n,cmp);
            for(int i=0;i<n,m1;i++){
                if(m1>a[i].b){
                    ans1+=a[i].a;
                    m1-=a[i].b;
                }
            }
            if(ans1>ans){
                ans=ans1;
                cnt=1;
            }else if(ans1==ans)cnt++;
        }
        cout << cnt%998244353 << '\n';
    }
    return 0;
}
