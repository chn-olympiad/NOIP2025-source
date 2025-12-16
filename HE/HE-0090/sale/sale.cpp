#include<bits/stdc++.h>
using namespace std;
int C,T,n,m;
const long long MAXN=5e3+5,P=998244353;
long long a[MAXN],cnt[MAXN];
bool cmp(int a,int b){
	return a>b;
}
int main(){
	freopen("sale4.in","r",stdin);
	freopen("sale.out","w",stdout);
	cnt[0]=1;
	for(int i=1;i<=5000;i++){
		cnt[i]=(cnt[i-1]*2)%P;
	}
	cin>>C>>T;
//	if(C==7||C==8||C==9||C==14||C==15){
		while(T--){
			int f=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			sort(a+1,a+n+1,cmp);
			int i=2;
			if(a[1]/2>=a[2]+a[3]){
				cout<<cnt[n];
				break;
			}
			while(a[1]<=a[i]+a[i+1]){
				i++;
				if(i>n){
					f=1;
					break;
				}
			}
//			cout<<cnt[20];
			cout<<cnt[n]-cnt[i]<<"\n";
		}
	//}
}
//(a-b)%p=(a%p+p)-(b%p);
