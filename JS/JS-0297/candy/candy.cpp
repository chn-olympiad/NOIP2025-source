#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct op{
    int a;
    int b;
};
bool cmp(op a,op b){
    return a.a>a.b;
}
op a[100005];
ll n,m,mi=2000000009,c,ans;
bool v[100005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=0;i<n;i++) cin >> a[i].a>>a[i].b;
    for(int i=0;i<n;i++){
        if(mi>(a[i].a+a[i].b)||mi==(a[i].a+a[i].b)&&a[i].a>a[c].a){
            mi=a[i].a+a[i].b;
            c=i;
        }
    }
    for(int i=0;i<n;i++){
        if(a[i].a<=mi/2&&c!=i){
            v[i]=1;
            ans++;
            m=m-a[i].a;
        }
    }
    ans+=(m/mi)*2;
    m=m%mi;
    ll m2=m;
    ll ans1=0,ans2=0;
    while(1){
        int aa=2000000009,z=0;
        for(int i=0;i<n;i++){
            int y=((v[i])?a[i].b:a[i].a);
            if(aa>y){
                aa=y;
                z=i;
            }
        }
        v[z]=!v[z];
        if(m>aa){
            ans1++;
            m=m-aa;
        }else break;
    }
    for(int i=0;i<n;i++){
        if(v[i]){
            if(m2+a[i].a>=mi){
                ans2++;
                break;
            }
        }
    }
    cout << ans+max(ans1,ans2);
    return 0;
}
