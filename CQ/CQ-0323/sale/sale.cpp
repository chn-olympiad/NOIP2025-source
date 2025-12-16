//cuteradio 女士聪明绝顶！！！ 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,ans,a[5010],cnt,res,tmp,num,t,ppp,num1,num2,tlh,c[5010][5010];
int ksm(int x,int y){
	if(y<=0)return 1;
	int tty=1;
	while(y){
		if(y&1)tty=tty*x%mod;
		x=x*x%mod,y>>=1;
	}
	return tty;
} 
void work(){
	cin>>n>>m,ans=0; 
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	for(int i=1,j=n;i<j;i++,j--)swap(a[i],a[j]);
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//	cout<<"\n";
//	for(int i=1;i<=n;i++)cout<<a[i]*2<<" ";
//	cout<<"\n";
	for(int i=n;i>=1;i--){
		cnt=0,res=0,tmp=0,num=0,tlh=0;
		for(int j=n;j>i;j--){
			if(a[j]*2<=a[i])cnt++;
			else res++;
		}
		for(int j=i-1;j>=1;j--){
			if(a[i]*2<=a[j])tlh++;
		}
		for(int x=0;x<i;x++){
			for(int y=0;y<=res;y++){
				num1=i+res-x-y-1;
				num2=x+1;
				if(num1+num2*2==m){
					num+=c[i-1][x]*c[res][y]%mod;
					num%=mod;
				}
				else if(num1+num2*2+1==m){
					tmp+=c[i-1][x]*c[res][y]%mod;
					tmp%=mod;
				}
//				if(num1+num2==n-1&&num1+num2*2+1<m)ans++,cout<<"114514\n";
//				cout<<i<<" "<<res<<" "<<x<<" "<<y<<" "<<num1<<" "<<num2<<" "<<num<<" "<<tmp<<"\n";
			}
		}
		num=num*ksm(2,cnt)%mod;
		num%=mod;
		tmp=tmp*ksm(2,cnt)%mod;
		tmp%=mod;
		ans+=num+tmp;
		ans%=mod;
//		cout<<i<<" "<<num<<" "<<tmp<<" "<<cnt<<"\n";
		num=0,tmp=0;
		for(int x=0;x<=tlh;x++){
			num1=i-x;
			num2=x;
			if(num1+num2*2==m){
				num+=c[tlh][x]%mod;
				num%=mod;
			}
			else if(num1+num2*2+1==m){
				tmp+=c[tlh][x]%mod;
				tmp%=mod;
			}
//			if(num1+num2==n-1&&num1+num2*2+1<m)ans++,cout<<"114514\n";
//			cout<<i<<" "<<x<<" "<<tlh<<" "<<num1<<" "<<num2<<" "<<num<<" "<<tmp<<"\n";
		}
		num=num*ksm(2,n-i)%mod;
		num%=mod;
		tmp=tmp*ksm(2,n-i)%mod;
		tmp%=mod;
		ans+=num+tmp;
		ans%=mod;
//		cout<<i<<" "<<num<<" "<<tmp<<" "<<n-i<<"\n";
	}
	for(int i=n+2;i<=m;i++)ans=(c[n][i-n-2]+ans)%mod;//,cout<<m-n-2<<" "<<i<<" "<<m<<' '<<c[n][m-n-2]<<"\n";
	cout<<ans<<"\n";
} 
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ppp>>t;
	for(int i=0;i<=5000;i++)c[i][0]=1;
	for(int i=1;i<=5000;i++){
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	while(t--)work();
	return 0;
}
/*
关注 CuteCabbage(1059074) 谢谢喵
0 1
3 2
1 3 5

0 1
5 2
20 15 15 10 9

11111
-----
11112
 ----
11122
--- -
11212
  ---
11221
  ---
12111
- ---
12112
- ---
12121
- ---
12211
- ---
12222
-  --
21111
 ----
21112
 ----
21121
 ----
21211
 ----
21222
 - --
22111
 ----
22112
  ---
22121
  ---
22122
  ---
22211
  ---
22212
  ---
22221
  ---
22222
   --
0 2
5 8
220765287 220765287 385102324 274559302 441530574
5 5
483903342 335678433 241951671 241951671 251607302

483903342 335678433 251607302 241951671 241951671
967806684 671356866 503214604 483903342 483903342

111
 --
121
- -
122
  -
211
 --
221
  -
222
  -

212
112

可以发现每种情况都可以拆分成需要买的次数次
每次都必须要买能买的糖果中价值最高的

这个结论非常显然，用屁股都能想到
 
那么价值为 1 的最大值不用说
小 R 肯定会买
那么问题就出在价格定为 2 的最大值上了
那么我们从最开始全部都是 1 的情况来考虑
然后一个一个的考虑
发现了 n<=5000
而且 \sum n<=5e4
这说明什么？
说明数据范围是支持我们使用 n^2 算法的
因为极限情况下单个是 2.5e7
这种数据最多 10 组
所以极限情况下只会有 2.5e8
所以我们可以枚举前面有多少个数也变 2 了
但是你又会发现前面变 2 的也分情况
有的变 2 会增加消耗
有的则会减少
算了那就先写 n^3 吧
常数小所以应该也有 92?
哦不对有些数是选到了才会出问题
那要不不管哪个位置了
直接枚举变 2 个数？ 

我草上面的结论假了 
*/
