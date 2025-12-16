#include <bits/stdc++.h>
using namespace std;

int n,m,mod=998244353,A;
long long int cnt,ans=1;

long long int a[5050];

int p(int a,int b){
    int c=1;
    while(b--){
        c*=a;
        c=c%mod;
    }
    return c;
}

int main(){
    ios::sync_with_stdio(false),cin.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    cin>>c>>t;

    while(t--){
        A=1;
        cin>>n>>m;

        for(int i = 0 ; i < n ; i ++){
            cin>>a[i];
        }
        for(int i = 1 ; i < n ; i++){
            if(a[i]==a[0]) A++;
        }
        //cout<<A;

        if(m==n){
            cout<<1<<endl;
        }

        //A
        else if(A==n&&m!=n){

            //cout<<1;
            if(m>n){
                for(int i = 1 ; i <= (m-n) ;i++){
                    ans=ans*a[0]%mod;
                    a[0]--;
                    //cout<<ans<<endl;
                    cnt+=ans;
                }
                cout<<cnt<<endl;
            }
            if(m<n){
                cout<<p(2,n-m)%mod<<endl;
            }

        }


        else if(m<n&&A!=n){
            long long int q=m*n%mod;
            cout<<n<<endl;
        }

    }

    return 0;
}
