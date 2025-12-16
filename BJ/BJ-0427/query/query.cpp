#include<iostream>
#define ULL unsigned long long
#define LL long long

using namespace std;

const int NR=5e4+10;

int a[NR];

LL sum[NR];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        sum[i]=sum[i-1]+a[i];
    }
    
    int q;
    cin >> q;
    while(q--){
        int ql,qr;
        cin >> ql >> qr;
        ULL ans=0;
        for(int i=1;i<=n;i++){
            LL tmp=-9e18;
            for(int len=ql;len<=qr;len++){
                for(int l=max(1,i-len+1);l<=i;l++){
                    tmp=max(tmp,sum[l+len-1]-sum[l-1]);
                }
            }
            ans^=1ull*i*tmp;
        }
        cout << ans << endl;
    }
}