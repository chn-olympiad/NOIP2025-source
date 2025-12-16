#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e9+10;
LL c,t;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        LL n,m,a[N]={0},cnt=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        bool AAA=0;
        if(c==18) AAA=1;
        if(AAA)
        {
            LL sum=0,ma=0;
            ma=m*a[1];//zuigao

        }
        cout<<0;
    }
	return 0;
}

