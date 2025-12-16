#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+10;
const long long M=1e18+10;
int n,m;
int res=0;
pair<int,int> a[N],ab[N];
int cmp2(pair<int,int> a,pair<int,int> b){
    return a.first<b.first;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i].first >> a[i].second;
    }
    int maxn=1000000000000000010;
    for(int i=1;i<=n;i++){
        maxn=min(a[i].first+a[i].second,maxn);
    }
    sort(a+1,a+1+n,cmp2);
    int sumof = 0;
    res=max(res,(2*(m-sumof)/maxn));
    for(int i=1;i<=n;i++){
        sumof += a[i].first;
        res=max(res,i+(2*(m-sumof)/maxn));
    }
    cout << res << endl;
}