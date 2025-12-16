#include<iostream>
#include<vector>
#include<cstdio>
using namespace std;
const int N=5e4+5;
long long presum[N];
vector<long long> maxpre[N];
int a[N];
int n,q;

unsigned long long solve(const int &L,const int &R){
    unsigned long long ans=0;
    for(int i=1;i<=n;++i){
        long long res=-9e18;
        for(int j=max(1,i-R+1);j<=i;++j){
            if(n-j+1<L)continue;
            if(j+L-1>=i){
                res=max(res,presum[j+L-1]-presum[j-1]+maxpre[j+L][R-L]);
                // cout<<'\t'<<j<<":"<<presum[j+L-1]-presum[j-1]+maxpre[j+L][R-L]<<endl;
            }else{
                res=max(res,presum[i]-presum[j-1]+maxpre[i+1][R-(i-j+1)]);
                // cout<<'\t'<<j<<": "<<presum[i]-presum[j-1]+maxpre[i+1][R-(i-j+1)]<<endl;
            }
        }
        // cout<<res<<endl;
        ans^=((unsigned long long)(res))*((unsigned long long)i);
    }
    
    return ans;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        presum[i]=presum[i-1]+a[i];
    }
    cin>>q;
    maxpre[0].resize((n<=1e4?n:40)+3);
    for(int i=1;i<=n;++i){
        maxpre[i].resize((n<=1e4?n:40)+3);
        for(int j=1;j<=(n<=1e4?n:40);++j){
            if(i+j-1>n)maxpre[i][j]=maxpre[i][j-1];
            else maxpre[i][j]=max(maxpre[i][j-1],presum[i+j-1]-presum[i-1]);
        }
    }
    maxpre[n+1].resize((n<=1e4?n:40)+3);
    while(q--){
        int L,R;
        cin>>L>>R;
        cout<<solve(L,R)<<'\n';
    }
    return 0;
}