#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,k,c[N];
struct node{
    int x,y;
}a[N];
bool cmp(node aa,node bb){
    return aa.x<bb.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int sum=INT_MAX,si,ans=0;
    for (int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if (sum>a[i].x+a[i].y) {
            sum=a[i].x+a[i].y;
            si=i;
        }
    }
    sort(a+1,a+1+n,cmp);
    // for (int i=1;i<=n;i++){
    //     cout<<a[i].x<<' '<<a[i].y<<endl;
    // }
    for (int i=1;i<=n;i++){
        if (m<a[i].x) {
            cout<<ans;
            return 0;
        }
        if (a[i].x<=sum/2) {
            ans++;
            m-=a[i].x;
            k++;
            c[k]=a[i].x;
            swap(a[i].x,a[i].y);
        }
        else break;
        // cout<<a[i].y<<' '<<m<<' '<<ans<<endl;
    }
    ans+=2*(m/sum);m=m%sum;
    int f=0;
    for (int i=1;i<=n;i++){
        if (a[i].x<=m) {
            ans++;
            f=1;
            break;
        }
    }
    if (f==0){
        for (int i=k;i>=1;i--){
            if (m+a[i].y>=sum){
                ans++;
                m=m+a[i].y-sum;
            }
            else break;
        }
    }
    // cout<<m<<endl<<sum<<endl;
    cout<<ans;
    return 0;
}