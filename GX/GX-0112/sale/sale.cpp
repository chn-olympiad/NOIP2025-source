#include<iostream>
#include<algorithm>
#include<queue>
using namespace std;
const int maxn=1e5+10;
int n,m,b[maxn],sum,sum1;
int a[maxn],n1=n;
int w1=1,w2=2;
int buy(){
	for(int i=n;i>=1;i--)b[i]=a[i];
	int cnt=0;
	while(n1>=0){
		b[n1]=a[n1]/w2;
		sort(b+1,b+n+1);
		//for(int i=1;i<=n;i++)cout<<b[i]<<" ";
		//cout<<endl;
		while(sum<=m){
			int i=1;
			if(i==n1)sum+=w2;
			sum+=w1;
			sum1+=a[n-i++];
			//cout<<sum1<<" ";
			}
			if(sum1-a[n]<a[n]){
				sum1=0,sum=0,b[n1]=a[n1]/w2,n1--,cout<<endl;
				continue;
				}
			sum=0;
			sum1=0;
			//cout<<endl;
			cnt++;
			b[n1]=a[n1]/w2;
			n1--;
		}
	return cnt;
	}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		}
		cout<<endl;
	sort(a+1,a+n+1);
	int ff=1;
	if(a[1]==a[2]&&a[2]==a[3]&&a[3]==a[4]){
		for(int i=2;i<=n-1;i++)ff*=i;
		}
		cout<<ff;return 0;
	//for(int i=1;i<=n;i++)cout<<a[i];
    cout<<buy()<<endl;
	}
	
	
	return 0;
	}
