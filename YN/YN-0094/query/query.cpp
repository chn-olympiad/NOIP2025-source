#include <iostream>
#include <vector>
using namespace std;
const int N=5e4+3;

int a[N];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        int L,R;
        cin>>L>>R;
        vector<long long> k(n+1);
        for(int i=1;i<=n;i++){
            long long tk=-1e18;
            for(int len=L;len<=R;len++){
                for(int l=i-len+1;l<=i;l++){
                    int r=l+len-1;
                    if(l>=0 && r<=n){
                        long long tmp=0;
                        for(int p=l;p<=r;p++){
                            tmp+=a[p];
                        }
                        tk=max(tk,tmp);
                    }
                }
            }
            k[i]=tk;
        }
        for(int i=2;i<=n;i++){
            k[i]=((i*k[i])^k[i-1]);
        }
        cout<<k[n]<<endl;
    }
    return 0;
}
