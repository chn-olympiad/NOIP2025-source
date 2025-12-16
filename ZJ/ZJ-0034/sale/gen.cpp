#include<iostream>
#include<random>
using namespace std;
mt19937 rd(random_device{}());
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c=0,t=10;cout<<c<<" "<<t<<"\n";
	while(t--)
	{
		int n=5e3,m=rd()%(2*n-1)+1,w=1e9;cout<<n<<" "<<m<<"\n";
		for(int i=1;i<=n;++i)cout<<rd()%w+1<<" \n"[i==n];
	}
	return 0;
}