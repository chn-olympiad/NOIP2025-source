#include<iostream>
#include<random>
using namespace std;
mt19937 rd(random_device{}());
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t=5;cout<<t<<"\n";
	while(t--)
	{
		int n=360,B=5;cout<<n<<" "<<n<<"\n";
		for(int i=2;i<=n;++i)cout<<i-rd()%min(i-1,B)-1<<" \n"[i==n];
	}
	return 0;
}