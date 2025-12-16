#include<bits/stdc++.h>
using namespace std;
ifstream fin("candy.in");
ofstream fout("candy.out");
typedef long long LL;
const int MAXN=1e5+8;
const LL INF=0x3f3f3f3f3f3f3f3f;
LL mn_sum=INF,a[MAXN],b,sum,ans,m;
int n;
int main(){
    fin>>n>>m;
    for(int i=1;i<=n;i++){
        fin>>a[i]>>b;
        mn_sum=min(mn_sum,a[i]+b);
    }sort(a+1,a+n+1);
    ans=m/mn_sum*2;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+(m-sum)/mn_sum*2);
    }fout<<ans;
}
