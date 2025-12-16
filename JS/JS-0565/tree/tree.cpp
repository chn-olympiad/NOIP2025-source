#include<bits/stdc++.h>
#define ll unsigned long long
#define fir first
#define sec second
#define mp make_pair
#define pb push_back
#define pq priority_queue
#define endl '\n'
#define testing cout<<"I AK NOIP2025!!!"<<endl
#define gc getchar_unlocked
using namespace std;
const int N=8010;
ll t,n,m,fa[N],sum=0;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //testing;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<n;i++)cin>>fa[i],sum+=fa[i];
        ll c=random()%n;
        cout<<sum+c<<endl;
    }
    return 0;
}
