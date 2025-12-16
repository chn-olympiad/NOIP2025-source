#include<fstream>
#include<string>
#include<string.h> 
using namespace std;
ifstream cin("query.in");
ofstream cout("query.out");
const unsigned long long INF=18446744073709551615;
int n,m;
int A[500010];
long long pre[500010] ;
long long I[500010]; 
void solve(int l,int r);
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> A[i];
		pre[i]+=pre[i-1]+A[i];
	}
	cin >> m;
	for(int i=0;i<m;i++){
		int L,R;
		cin >> L >> R;
		solve(L,R) ;
	}
	cin.close();
	cout.close();
	return 0 ;
}
void solve(int l,int r){
	memset(I,-0x3f,sizeof(I));
	for(int i=l;i<=r;i++){
		for(int ii=1;ii<=n;ii++){
			for(int ll=1;ll<=n;ll++){
				for(int rr=1;rr<=n;rr++){
					if(rr-ll+1==i&&ll<=ii&&rr>=ii){
						I[ii]=max(I[ii],pre[rr]-pre[ll-1]);
					}
				}
			}
		}
	}
	unsigned long long sum=I[1];
	for(int i=2;i<=n;i++){
		sum^=i*I[i];
//		sum=((sum+1)%INF+INF)%INF;
	}
	cout << sum <<endl;
	return;
}
//CCF给多点分吧  
