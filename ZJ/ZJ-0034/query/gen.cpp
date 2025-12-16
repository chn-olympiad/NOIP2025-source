#include<iostream>
#include<random>
using namespace std;
mt19937 rd(random_device{}());
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n=50,w=100;cout<<n<<"\n";
	auto get=[=](){return int(rd()%(2*w))-w;};
	for(int i=1;i<=n;++i)cout<<get()<<" \n"[i==n];
	int q=10;cout<<q<<"\n";
	while(q--)
	{
		int l=rd()%n+1,r=rd()%n+1;
		if(l>r)swap(l,r);
		cout<<l<<" "<<r<<"\n";
	}
	return 0;
}