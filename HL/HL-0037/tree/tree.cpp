#include<bits/stdc++.h>
using namespace std;
int t,n;
int randd[100005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	cin>>t;
	for(int i=0;i<100005;i++) randd[i]=((abs(i*(i+1)*i)+4356789)%13)*((abs(i*i+4167523*i)-12371231)%15)+i;
	while(t--){
		cin>>n;
		cout<<abs(randd[n]*randd[1+n]*randd[n+2]*randd[n])<<endl;
	}
	return 0;
}
