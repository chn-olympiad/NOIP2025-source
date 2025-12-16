#include<iostream>
#include<algorithm>
using namespace std;
long long sum2[100010],first[100010];
int main(){
	long long n,m;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=0;i<n;i++){
		long long second;
		cin>>first[i]>>second;
		sum2[i]=first[i]+second;
	}
	long long s2min=1145141919810;
	for(long long i=0;i<n;i++){
		if(sum2[i]<s2min)s2min=sum2[i];
	}
	sort(first,first+n);
	long long b=m/s2min,ansmax=0;
	for(long long i=0;i<=b;i++){
		long long left=m-i*s2min,ans=i*2;
		for(long long j=0;j<n&&left>=first[j];j++){
			ans++;
			left-=first[j];
		}
		if(ans>ansmax){
			ansmax=ans;
		}
	}
	cout<<ansmax;
	return 0;
}
