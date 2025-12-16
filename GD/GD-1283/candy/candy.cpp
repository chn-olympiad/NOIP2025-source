#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
int A[maxn],n;
long long m;
double need;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		A[i]=x;
		if(i==1)need=double(x+y)/2.0;
		else
		need=min(need,double(x+y)/2.0);
	}
	sort(A+1,A+n+1);
	int ans=0;
	int M=m/need;
	M=M-(M%2);
	m=m-M*need;
	ans+=M;
	for(int i=1;i<=n;i++){
		if(m>=A[i]){
			m=m-A[i];
			ans++;
		}
		else{
			if(A[i]+A[i+1]<need*2){
				m+=need*2-A[i]-A[i+1];
				i++;
			}
			else
			break;
		}
	}
	cout<<ans;
}
