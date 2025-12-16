#include<iostream>
using namespace std;
#define int long long
int n,q,L,R,ans;
int arr[50005];
int max(int a,int b){return (a > b ? a : b);}
signed main(){
    scanf("%lld",&n);
    for(int i = 1;i<=n;i++)
        scanf("%lld",&arr[i]);
    scanf("%lld",&q);
    while(q--){
        scanf("%lld%lld",&L,&R);
        for(int i = 1;i<=n;i++){
            int ansi = 0;
            for(int k = L;k<=R;k++){
                int ansj = 0;
                for(int l = max(i-k+1,0);l<=i;l++){
                    int r = l + k - 1;
                    for(int p = l;p<=r;p++)
                    	ansj += arr[p];
                }
                ansi = max(ansi , ansj);
            }
            ans ^= i*ansi;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
