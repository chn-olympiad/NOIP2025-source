#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define int long long

struct node
{
	int x,y,z;
}a[N];
int x[N];

bool cmp(node x,node y)
{
	return x.z<y.z;
}

signed main(void)
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y; 
        x[i]=a[i].x;
        a[i].z=(a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    int ans=0;
    ans+=(m/a[1].z-1)*2;
    int res=m-(m/a[1].z-1)*a[1].z;
    x[n+1]=a[1].y;
    sort(x+1,x+1+n+1);
    for(int i=1;i<=n+1;i++)
    {
    	if(res<x[i])break;
    	res-=x[i];
    	ans+=1;
	}
	cout<<ans;
    return 0;
}
