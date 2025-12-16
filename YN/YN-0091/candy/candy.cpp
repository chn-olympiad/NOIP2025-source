#include<bits/stdc++.h>
using namespace std;

long long n,m,my_way,exchange,exchange1,exam;
long long sum=0,wealth=0;
long long x[1000000000],y[1000000000],w[1000000000],x1[1000000000],y1[1000000000];
bool visited[1000000000]={1};

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(long long i=0;i<n;i++){
        cin>>x[i]>>y[i];
        x1[i]=x[i];
        y1[i]=y[i];
        w[i]=x[i]+y[i];
    }

    for(long long j=0;j<n;j++){
        my_way=w[0];
        if(W[j]<my_way){
            my_way=w[j];
            exam=j;
        }
    }

    sort(x[0];x[n-1]);

    for(long long k=0;k<n;k++){
        if(((2*x[k])<my_way)&&(wealth+x[k]<m){
            wealth+=x[k];
            sum+=1;
            for(long long o=0;o<n,o++){
                if(x1[o]=x[k]){
                    exchange=y1[o];
                    y1[o]=x1[o];
                    x1[o]=exchange;
                    visited[o]=0;
                }
            }
        }
    }

    if((visited[exam]=0)&&(wealth+x1[exam]<=m){
        wealth+=x1[exam];
        sum+=1;
        exchange1=y1[exam];
        y1[exam]=x1[exam];
        x1[exam]=exchange1;
    }

    if(wealth+my_way<=m){
        wealth+=my_way;
        sum+=2;
    }

    sort(x1[0],x1[n-1]);

    for(long long p=0;p<=n;p++){
        if(wealth+x1[p]<=m){
            wealth+=x1[p];
            sum+=1;
        }
    }

    cout<<sum;

    return 0;
}
