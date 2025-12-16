#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+6;
ull k[N];
int a[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",steout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int q;
    cin>>q;
    int l,r;
    while(q--){
        cin>>l>>r;
        for(int j=1;j<=n;j++){
            int maxk=-N;
            for(int i=l;i<=r;i++){
                int ans=0;
                if(j+i-1>n) break;
                if(j<i){
                    for(int ll=1;ll<=j;ll++){
                        for(int o=ll;o<=ll+i-1;o++){
                            ans+=a[o];
                        }
                    }
                }else{
                    for(int ll=j-i+1;ll<=j;ll++){
                        for(int o=ll;o<=ll+i-1;o++){
                            ans+=a[o];
                        }
                    }
                }
                maxk=max(maxk,ans);
            }
           k[j]=maxk;
        }
        ull da=k[1]%18446744073709551605;
        for(int i=2;i<=n;i++){
            long long b=(i*k[i])%18446744073709551605;
            da=da^b;
        }
        cout<<da<<"\n";
    }
    return 0;
}

