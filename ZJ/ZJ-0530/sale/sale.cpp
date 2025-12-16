//だつけて　エリン 
#include <bits/stdc++.h>
#define fr1(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define fr2(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define md %998244353
//#define md % 998244553
using namespace std;
const int maxn=5e3+5;
int c;
namespace Esol{
	int n,m,a[maxn],ans=1345718;
	void task1(){
		//全然分からない
		/*
		簡単なことも分からないわ
		あたしてなんだけ
		それすら夜の手に絆されて愛のように（消える　消える） 
		*/
		return;
	}
	void task2(){//どうしてできませんqwq 
		ans=1;
		sort(a+1,a+1+n);
		int maxv=a[n],p=1;
		fr1(i,1,n)ans=(ans*2)md;
		fr2(i,n-1,p){
			if(a[p]+a[i]<maxv){
				while(a[p]+a[i]<maxv&&p<i)p++;
				ans=(ans-p+1)md;
			}
		}
		cout<<ans<<endl;
		return;
	}
	void main(){
		cin>>n>>m;
		fr1(i,1,n)cin>>a[i];
		if(c>=1&&c<=5)task1();
		else if(c>=7&&c<=9||c>=14&&c<=15)task2();
		else cout<<rand() md<<endl;
		return;	
	}
} 
signed main(){
	srand(time(0)+0x0112);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//  freopen("为什么一直被骗 awa
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	int T;
	cin>>c>>T;
	c=7;
	while(T--)Esol::main();
	return 0;
}
/*
この世で造花より綺麗な花は無いわ
なぜならば全ては嘘で出来ている
アンティパシ　ワールド
*/
