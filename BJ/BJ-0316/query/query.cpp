#include <iostream>
#include <climits>
using namespace std;
#define int long long
#define MAXN 50005
int l,r,a[MAXN],ans[MAXN],n,m;
unsigned long long answer;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],a[i]+=a[i-1];
    cin>>m;
    for(int i=1;i<=m;i++){
        cin>>l>>r;
        answer=0;
        for(int i=1;i<=n;i++)
            ans[i]=LLONG_MIN;
        for(int i=1;i<=n;i++){
            for(int j=max(1ll,i-r+1);j<=i;j++){
                for(int k=max(i,j+l-1);k<=min(j+r-1,n);k++){
                    ans[i]=max(ans[i],a[k]-a[j-1]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            answer^=(unsigned long long)i*ans[i];
        }
        cout<<answer<<endl;
    }
    return 0;
}
