#include <bits/stdc++.h>
using namespace std;

const long long MAX = 5e4+4;


long long n,t,L,R;
long long a[MAX];
long long Ks[MAX];
vector<long long> k[MAX];
long long ans = 0;

int main(){

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(long long i = 1;i<=n;i++){

        cin>>a[i];
    }

    cin>>t;

    while(t--){

        cin>>L>>R;

    
        long long tmp = 0;

        for(long long i = L;i<=n;i++){
            for(long long j = R;j>=i;j--){
                    
               for(long long v = i;v<=j;v++){

                   tmp+=a[v];
                }
                for(long long v = i;v<=j;v++){

                    k[v].push_back(tmp);
                }
                 

            }
        }

        for(long long i = 1;i<=n;i++){
            for(long long j = 0;j<=k[i].size()-1;j++){

                Ks[i] = max(Ks[i],k[i][j]);
            }
        }

        for(long long i = 1;i<=n;i++){
            
            ans^= (i*Ks[i]);
        }

        cout<<ans<<'\n';

    }



    return 0;
}