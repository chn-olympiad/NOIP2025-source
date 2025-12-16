#include<bits/stdc++.h>
using namespace std;

long long t;

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin>>t;
    for(long long i=0;i<t;i++){

        long long n,m,S,s;
        long long father[8001],wealth[8001],deep[801],maxn[8001]={10000000000},to[8001]={0};

        cin>>n>>m;
        deep[1]=0;

        for(long long k=2;k<=n;k++){
            cin>>father[k];
        }

        for(long long j=2;j<=n;j++){
            deep[j]=deep[father[j]]+1;
            to[father[j]]+=1;
        }

        for(long long o=1;o<=n;o++){
                if(deep[o]=m||to[o]=0){
                    wealth[o]=0;
                }
                if(deep[o]=m-1&&to[o]!=0){
                    wealth[o]=to[o];
                }
                if(deep[o]<m-1){
                    if(wealth[o]<maxn[father[o]])
                        maxn[father[o]]=wealth[o];
                }
        }

        for(long long u=1;u<=n;u++){
            if((deep[u]<m-1)&&to[u]!=0){
                wealth[u]=maxn[u]+1;
            }
        }

        for(long long h=1;h<=n;h++){
            if(to[h]=0){
                for(long long g=1;g<=n;g++){
                    if(father[h]!=father[g]){
                        s+=1;
                    }
                }
            }
            break;
        }

        for(long long l=1;l<=n;l++){
            if(wealth[l]!=0){
                S+=(wealth[l]+1);
            }
        }

        S+=s;

        cout<<S;
    }

    return 0;
}
