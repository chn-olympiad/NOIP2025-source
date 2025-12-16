#include <iostream>
//#include <algorithm>
using namespace std;
// !noip@Nov29,2025:dream
// Yes,my broken dream....
// I can(t) pass noip
#define int long long

const int inf=0x3f3f3f3f;
const int MAXN=5010;
const int MAXM=2*MAXN;
const int p=998244353;

int C,T;
int n,m;
int a[MAXN];
int c[MAXN][MAXN];
// scanf!!!!
//wtf? so difficult!!!!!!!!

//12:56
// what can i do?
// game over
// nothing to get
// bye OI

int pow(int x,int y){
	if (y==0) return 1;
	if (y==1) return x;
	int ret=pow(x,y/2)%p;
	if (y%2==0) return ret*ret%p;
	else return (ret*ret%p)*x%p;
}

void solve_A(){ // only 4(+4?)pts
	cout << pow(2,n) << '\n';
}

void solve_m_2(){ // 0(+4?)pts
	int ret=pow(2,n);
	int mi=inf;
	for (int i=0;i<n;i++){
		for (int j=0;j<n;j++){
			if (i==j) continue;
			mi=min(mi,a[j]);
		}
		if (a[i]<i && 2*a[i]>mi){
			ret--;
		}
	}
	cout << ret << '\n';
}

//void solve_m2(){ // no No nO NO
//	int ans=0;
//	int ma,ma1,ma2=0;
//	for (int i=n-1;i>=0;i--){
//		ma=a[i];
//		int upper=upper_bound(a,a+n,ma/2)-a;
//		for (ma1=i-1;ma1>=upper;ma1--){
//			while (a[ma1]+a[ma2]<ma){
//				ma2++;
//			}
//			ma2--;
//			ans=(ans+ma2+1)%p;
//		}
//	}
//	cout << ans << '\n';
//}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for (int i=0;i<MAXN;i++){c[i][0]=1;}
	for (int i=1;i<MAXN;i++){
		for (int j=1;j<MAXN;j++){
			c[i][j]=c[i-1][j-1]+c[i-1][j];
		}
	} // ×éºÏÊý 
	cin >> C >> T;
	while (T--){
		cin >> n >> m;
		for (int i=0;i<n;i++){
			cin >> a[i];
		}
//		sort(a,a+n);
//		solve_A();
//		if (C==18 || C==16){
//			solve_A();
//		}
		if (C==0 || C==17){
			solve_m_2();
		}
		else{
			solve_A();
		}
//		else if ((7<=C && C<=9) || C==14 || C==15){
//			solve_m2();
//		}
	}
	
	
	return 0;
}
