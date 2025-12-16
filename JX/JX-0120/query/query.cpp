#include<bits/stdc++.h>
#define int long long
using namespace std;

const int MAXN = 5e4+50;

int k[MAXN];
int n;
int a[MAXN];
int q;


signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(int i =1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    while(q--){
        memset(k,0,sizeof(k));
        int L,R;
        cin>>L>>R;
        for(int i =1;i<=n;i++){
            int val =0;
            int start =0;
            if(i-L+1<1){
                start = 1;
            }else{
                start = i-L+1;
            }
            for(int j = start;j<=start+L;j++){
                val+=a[j];
            }
            k[i] = val;
            for(int l = start;l<i;l++){
                val -= a[l];
                val += a[l+L+1];
                k[i] = max(k[i],val);
            }
        }
        int ans = 1*k[1];
        for(int i =2;i<=n;i++){
            ans ^= (i*k[i]);
        }
        cout<<ans<<"\n";
    }


    return 0;
}
