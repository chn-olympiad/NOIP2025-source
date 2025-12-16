#include<iostream>
#include<cstdio>
using namespace std;
long long a[1000],b[1000];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];b[i]=b[i-1]+a[i];
	} 
	int q;
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;
		cin>>L>>R;
		unsigned long long ansn=0;
		for(unsigned long long j=1ull;j<=n;j++) {
			bool f=0;
			long long ansi=0;
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					if(L<=r-l+1&&r-l+1<=R&&l<=j&&j<=r){
						if(f)ansi=max(ansi,b[r]-b[l-1]);
						else{
							f=1;ansi=b[r]-b[l-1];
						}
					}
				}
			}
			ansi*=j;
			ansn^=(unsigned long long)ansi;
		}
		cout<<ansn<<endl;
	}
	return 0;
}
