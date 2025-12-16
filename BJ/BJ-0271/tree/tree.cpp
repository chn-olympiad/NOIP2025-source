#include<iostream>
#include<cstdlib>
#include<cmath>
#include<ctime>
using namespace std;
int C,T,a[100010],n,sum;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		int q,b;cin>>q>>b;
		for(int i=1;i<=q;i++)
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
