#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
int x[MAXN];
int y[MAXN];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
    }
    sort(x+1,x+1+n);
    sort(y+1,y+1+n);
    long long sum=0;
    long long maxn=0;
    for(int i=0;i<=n;i++){
        sum+=x[i];
        maxn=max(maxn,(m-sum)/y[1]*2+i);
    }
    cout<<maxn<<endl;

    return 0;
}

