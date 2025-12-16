#include <iostream>
using namespace std;
long long ls[200009];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int n,q;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>ls[i];
	}
	cin>>q;
	for(int i=0;i<q;i++){
		int l,r;
		cin>>l>>r;
		unsigned long long a=0;
		for(int i=0;i<n;i++){
			long long ans=0x8000000000000000;
			for(int k=l;k<=r;k++){
				for(int j=i-k+1;j<=i;j++){
					if(j>=0 and j+l-1<n){
						long long sum=0;
						for(int ll=j;ll<j+k;ll++){
							sum+=ls[ll];
						}
						//cout<<sum<<endl;
						ans=max(ans,sum);
					}
				}
			}
			unsigned long long kk=ans*(i+1);
			//cout<<ans<<endl;
			a^=kk;
		}
		cout<<a<<endl;
	} 
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
