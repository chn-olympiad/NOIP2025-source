#include<bits/stdc++.h>
using namespace std;
const int MAXN=100005;
int n,m,num;
int x[MAXN];
int y[MAXN];
int sum[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
	}

	for(int i=0;i<n;i++){
		for(int j=i;j<n;j++){
			if(sum[i]>sum[j]){
				swap(sum[i],sum[j]);
				swap(x[i],x[j]);
				swap(y[i],y[j]);
			}
			if(sum[i]==sum[j]){
				if(x[i]>x[j]){
					swap(sum[i],sum[j]);
					swap(x[i],x[j]);
					swap(y[i],y[j]);
				}
			}
		}
	}

	if(m%sum[0]==0){
		num=m/sum[0]*2;
	}
	else{
		num=m/sum[0]*2;
		m=m-sum[0]*(num/2);
		sort(x,x+n);
		int k=0;
		while(m-x[k]>=0){
			m=m-x[k];
			num++;
			k++;
		}
	}
	cout<<num<<endl;
	return 0;
}
