#include<bits/stdc++.h>
#include<sys/time.h>
using namespace std;
int main()
{
    freopen("1.in","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    timeval T;
    gettimeofday(&T,NULL);
    mt19937 rd(T.tv_sec*1000000+T.tv_usec);
    int t=10;
    cout<<0<<" "<<t<<'\n';
    while(t--)
    {
        int n=rd()%10+1;
        cout<<n<<' '<<rd()%(2*n-1)+1<<'\n';
        for(int i=1;i<=n;i++) cout<<rd()%(2*n)+1<<' ';
        cout<<'\n';
    }
    return 0;
}