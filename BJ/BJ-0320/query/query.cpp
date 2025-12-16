#include <bits/stdc++.h>
using namespace std;
const int inf=0x7fffffff;
const int maxn=3007;

long long a[maxn];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    int q;
    cin>>q;
    for(int Q=1;Q<=q;Q++){
        int l,r;
        cin>>l>>r;
        long long ans=0;
        for(int i=1;i<=n;i++){
            long long res=inf+1;
            for(int len=l;len<=r;len++){
                for(int start=i-len+1;start<=i;start++){
                    if(start < 1)
                        continue;
                    if(start+len-1 > n)
                        break;
                    long long sum=0;
                    for(int h=0;h<len;h++){
                        sum += a[h+start];
                    }
                    res = max(res,sum);
                }
            }
            ans = ans^(i*res);
        }
        cout<<ans<<endl;
    }
    return 0;
}
