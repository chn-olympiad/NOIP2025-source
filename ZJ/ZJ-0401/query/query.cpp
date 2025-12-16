#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
//#define ull unsigned long long
int n,a[N],q,b[N];
unsigned long long ans;
void solve(){
	int L,R;
	scanf("%d%d",&L,&R);
	for(int i=1;i<=n;i++){
		int flag=1;
		unsigned long long kz,kf;
		for(int len=L;len<=R;len++){
			for(int l=max(i-len+1,1);l+len-1<=n&&l<=i;l++){
				int r=l+len-1;
				if(flag==1){
					if(b[r]>=b[l-1]){
						kz=(unsigned long long)(b[r]-b[l-1]);
						flag=2;
					}else{
						kf=(unsigned long long)(b[l-1]-b[r]);
						flag=0;
					}
				}else{
					if(flag==2){
						if(b[r]>b[l-1])kz=max(kz,(unsigned long long)(b[r]-b[l-1]));
					}
					else{
						if(b[r]>b[l-1]){
							kz=(unsigned long long)(b[r]-b[l-1]);
							flag=2;
						}else{
							kf=min(kf,(unsigned long long)(b[l-1]-b[r]));
						}
					}
				}
				
			}
		}
		if(flag==2){
			if(i==1)ans=kz;
			else ans^=(kz*(unsigned long long)(i));
//			cerr << i <<" "<< kz << "\n";
		}
		else{
			if(i==1)ans=-kf;
			else ans^=(-(kf*(unsigned long long)(i)));
//			cerr << i <<" -"<< kf << "\n";
		}
	}
	cout << ans << "\n";
	return;
}
int cur=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	cin >> q;
	while(q--){
		solve();
//		cerr << "#" << ++cur << " finished\n";
	}
	return 0;
}
