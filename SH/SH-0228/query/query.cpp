#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int N;
	cin>>N;
	vector<int> vrt;
	vrt.resize(N);
	for(int i=0;i<N;i++){
		cin>>vrt[i];
	}
	int q;
	cin>>q;
	for(int i=0;i<q;i++){
		int a,b;
		cin>>a>>b;
		long long archa=0;
		for(int j=0;j<N;j++){
			//cout<<j<<endl;
			long long opnima=LONG_MIN;
			for(int l=max(0,j-b);l<=j;l++){
				for(int k=max(j,l+a+1);k<=min(N-1,l+b+1);k++){
					
				long long total=0;
					for(int q=l;q<k;q++){
						total+=vrt[q];
					}
				opnima=max(total,opnima);
				}
			}
			//cout<<j<<" "<<opnima<<endl;
			archa^=(opnima*(j+1));
		}
		cout<<archa<<endl;
	}
	return 0;
}
