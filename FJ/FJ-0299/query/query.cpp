#include<iostream>
#include<climits>
using namespace std;
int a[50010],pre[50010],prevup[50010];
long long kmax[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[i];
		pre[i]=(i==0?0:pre[i-1])+a[i];
	}
	int down=n-1;
	for(int i=n-2;i>=0;i--){
		if(pre[i]>pre[i+1]){
			for(int j=i+1;j<=down;j++)
				prevup[j]=i;
			down=i;
		}
	}
	for(int i=down;i>=0;i--){
		prevup[i]=-1;
	}
	cin>>q;
	for(int i=0;i<q;i++){
		int L,R;
		unsigned long long ans=0;
		cin>>L>>R;
		for(int j=0;j<n;j++){
			kmax[j]=LONG_LONG_MIN;
		}
		for(int left=0;left<n;left++){
			for(int right=min(left+R,n)-1;right>=left+L-1;right=prevup[right]){
				long long k=pre[right]-(left==0?0:pre[left-1]);
				for(int j=left;j<=right;j++){
					if(k>kmax[j])kmax[j]=k;
				}
			}
		}
		for(int j=0;j<n;j++){
			unsigned long long kobe=kmax[j]*(j+1);
			ans=ans^kobe;
		}
		cout<<ans<<endl;
	}
	return 0;
}
