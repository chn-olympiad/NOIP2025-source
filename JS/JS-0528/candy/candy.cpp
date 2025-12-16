#include<bits/stdc++.h>
#define ll long long
//#define DEBUG
using namespace std;

const int N=1e5+10,INF=INT_MAX;
int n,a[N],b[N],min_num=INF;
ll m,m1,m2,m3,ans1,ans2,ans3,ans;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
#ifndef DEBUG
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
#endif // DEBUG

    cin>>n>>m;
    m1=m2=m3=m;
    for(int i = 1; i <= n; i++){
        cin>>a[i]>>b[i];
        min_num=min(min_num,a[i]+b[i]);
    }

    sort(a+1,a+n+1);

    int cnt=1;
    while(a[cnt]<=(min_num>>1)){
        ans3++;
        m3-=a[cnt];
        cnt++;
        ans=max(ans,ans3+(m3/min_num*2));
    }

    cout<<ans<<endl;
    /*
    ans1+=m1/min_num*2;
    m1%=min_num;
    int cnt1=1;
    while(m1>=a[cnt1]){
        m1-=a[cnt1];
        cnt1++;
        ans1++;
    }

    ans2+=m2/min_num*2-2;
    m2%=min_num;m2+=min_num;
    int cnt2=1;
    while(m2>=a[cnt2]){
        m2-=a[cnt2];
        cnt2++;
        ans2++;
    }

    cout<<max(ans1,ans2)<<endl;
    */
    return 0;
}
//I love mon3tr forever!
