//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=1e5+10,P=998244353;
int b[N];
struct Node{
	int x,y;
}a[N];
bool cmp(Node a,Node b){
	return a.x<b.x;
}
int j=1,n;
int check(int x){
	for(int i=j;i<=n;i++){
		//cout<<i<<endl;
		if(x-a[i].x>=0) x-=a[i].x;
		else return i-j;
	}
	return n-j+1;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int m,mn=1e18,ans=0,k=0,cnt=0,my=0,flg=1,op=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(mn>a[i].x+a[i].y)
			mn=a[i].x+a[i].y,my=a[i].y;
		else if(mn==a[i].x+a[i].y)
			my=max(my,a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	while(j+1<=n&&a[j].x+a[j+1].x<mn)
		b[++k]=a[j].x+a[j+1].x,j+=2;
	for(int i=1;i<=k;i++){
		if(cnt+b[i]>m){
			int p=j;
			j=i*2-1;
			ans=max(ans,(i-1)*2+check(m-cnt));
			break;
		}
		cnt+=b[i],op++;
	}
	//cout<<ans<<' '<<op<<' '<<cnt<<' '<<j<<endl;
	int p=(m-cnt)/mn;
	//cout<<cnt<<endl;
	//cout<<mn<<' '<<p<<" "<<m-cnt-p*mn+my<<' '<<check(m-cnt-p*mn)<<' '<<check(m-cnt-p*mn+my)<<' '<<my<<' '<<a[j].x<<endl;
	ans=max(ans,(op+p)*2+check(m-cnt-p*mn));
	//if(p) ans=max(ans,(op+p)*2-1+check(m-cnt-p*mn+my));
	if(cnt){
		j--;
		int pp=(m-cnt+a[j].x)/mn;
		//cout<<pp<<' '<<m-cnt-pp*mn+a[j].x<<' '<<check(m-cnt-pp*mn+a[j].x)<<endl;
		ans=max(ans,(op+pp)*2-1+check(m-cnt-pp*mn+a[j].x));
	}
	cout<<ans;
	return 0; 
}
//考虑二分答案。二分糖果数量，看花的钱 × 
//可以拆成一次性买两块合体糖果
//那一定尽量买最便宜的合体糖果 
//后面每个种类只能买一块糖果，还是尽量买便宜的 
//有没有可能回退，似乎最多回退一个 
//坠机了，但不知道哪错了 
//卡了我两个半小时，终于过大样例+所有 hack 了。
//[1,100] pts 
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//ru guo han zi luan ma,jiu yong note huo zhe Vscode da kai.
//chu er jv ruo di yi ci can jia NOIP.

