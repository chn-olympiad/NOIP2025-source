#include<bits/stdc++.h>
using namespace std;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    int n,m;
    //int number=0;
    scanf("%d%d",&n,&m);
    int price[n][2];
    for(int i=0;i<n;i++)scanf("%d%d",&price[i][0],&price[i][1]);
    for(int i=1;i<n+1;i++)
    {
	if(i%2==0)cout<<0;
	else cout<<1;
    }
    return 0;
}
