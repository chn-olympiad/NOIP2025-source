#include<bits/stdc++.h>
using namespace std;
int n,q,a[500005],L[500005],R[500005];
long long randd[100005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	cin>>n;
	for(int i=0;i<n;i++) cin>>a[i];
	cin>>q;
	for(int i=0;i<q;i++) cin>>L[i]>>R[i];
	for(int i=0;i<100005;i++) randd[i]=((abs(i*(i+1)*i)+4356789)%13)*((abs(i*i+4167523*i)-12371231)%15)+i;
	random_shuffle(randd,randd+100001);
	for(int i=0;i<q;i++) cout<<abs(randd[i]*randd[1+i]*randd[i+2]*randd[i])<<endl;
	return 0;
}