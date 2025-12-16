#include<bits/stdc++.h>
#define  int long long
using namespace std;
const int N=3e3+5;
typedef long long ll;

int n,q;
int a[N];
unsigned int ans;
int S[N];
int val[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        val[i]=INT_MIN;
        S[i]=S[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        for(int i=1;i<=n;i++) val[i]=INT_MIN;
        int L,R;
        cin>>L>>R;
        for(int len=L;len<=R;len++){
            for(int l=1,r=len;r<=n;l++,r++){
                for(int i=l;i<=r;i++){
                    val[i]=max(val[i],S[r]-S[l-1]);
                }
            }
        }
        ans=0;
        for(int i=1;i<=n;i++) ans=ans^((unsigned long long ) (i*val[i]));
        cout<<ans<<"\n";
    }
}
