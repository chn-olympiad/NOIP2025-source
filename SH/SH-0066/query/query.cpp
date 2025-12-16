#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+5;
typedef long long ll;
typedef unsigned long long ull;
#define inf 1e20
int n;

int a[maxn];

ll mx[maxn];
ll sm[maxn];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) sm[i]=sm[i-1]+a[i];
    int Q;
    cin>>Q;
    int L, R;
    int l, r;
    ull ans=0;;
    ll mx=0, sum=0;
    while(Q--) {
        cin>>L>>R;
        ans=0, sum=0;
        l=1;
        sum=tmp=a[1];
        int j=0;
        sum=tmp=sm[L];
        r=L;
        for(j=R+1;j<=R;++j) {
            sum+=a[j];
            if(sum>tmp) {
                r=j;
                tmp=sum;
            }
        }
        ans=tmp;
        for(int i=2;i<=n;i++) {
            
        }
    }

    return 0;
}