#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
long long a[100005],b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		int x,y;
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
	sort(a,a+n);
	sort(b,b+n);
	long long v=m,sum=0;
	int i=0,j=0;
	int q=0;
	while(v>0){
		if(a[i]>=b[j]*2){
			if(v>=b[j]) v-=b[j];
			else break;
			j++;
			sum++;
			q=1;
		}
		else{
			if(v<a[i] && v>b[i] && b[i]<b[j]){
				v-=b[i];
				j++;
				sum++;
			}
			v-=a[i];
			sum+=2;
			q=2;
		}
	}
	if(v<0) sum-=q;
	cout<<sum<<endl;
	return 0;
}
