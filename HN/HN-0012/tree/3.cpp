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
    int t=5;
    cout<<t<<'\n';
    while(t--)
    {
        int n=360;
        cout<<n<<' '<<n<<'\n';
        for(int i=1;i<n;i++) cout<<rd()%i+1<<' ';
    }
    return 0;
}