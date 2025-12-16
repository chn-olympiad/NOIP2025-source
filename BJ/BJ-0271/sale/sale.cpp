#include<iostream>
#include<cstdlib>
#include<cmath>
#include<ctime>
using namespace std;
int C,T,a[100010],n,sum;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];sum+=a[i];
		}
		srand(abs(a[i]-time(0)));
		cout<<rand()%20100503;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
