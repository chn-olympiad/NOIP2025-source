#include<bits/stdc++.h>
using namespace std;
long long c[5009][5009],d[50009],mc[50009]; 
const long long mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0); 
	long long t;
	cin>>t;
	cin>>t;
	for(long long i=0;i<=5000;i++)c[i][0]=c[i][i]=1;
	mc[0]=1;
	for(long long i=1;i<=10000;i++)mc[i]=mc[i-1]*2%mod;
	for(long long i=1;i<=5000;i++){
		for(long long j=1;j<i;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
	while(t--){
		long long a,b,ans=0,ma=0;
		cin>>a>>b;
		for(long long i=1;i<=a;i++)cin>>d[i];
		sort(d+1,d+a+1);
		for(long long i=a,j=a;i>=1;i--){
			while(j&&d[j]*2>d[i])j--;
			long long x=a-i,y=i-j-1,z=j;
			for(long long n=i-1,m=0;n>j;n--){
				while(m<n&&d[n]+d[m+1]<d[i])m++;
				if(a-n-1<b-x-2||d[n]+d[m]>=d[i]||b-x-2<0)continue;
				ans=(ans+c[a-n-1][b-x-2]*mc[m]%mod)%mod;
			} 
		}
		cout<<((mc[a]-ans)%mod+mod)%mod<<endl;
	} 
	return 0;
} 
/*
这里是t2，act1之前的在t1那里，现在9：15，准备开始思考t2

看起来像个组合计数

9：38一长串的推式子过后推了一个O(tn^2)的做法 

说实话挺极限的，381MB，long long都不敢开了。 

哦，不对，刚刚算错了，应该是95MB，那可以开long long 

发现要写双指针才能不带log，双指针还在追我。 

突然发现不可以的情况也可以只有两个糖果 

9:58写出来了 

10:02小样例过了（还以为要调很久） 

10:08大样例又大又小，这下有得调了 

0 1000
5 5
483903342 335678433 241951671 241951671 251607302
	2 		  2			1		  1			2
10:45式子错了555 

10：57出去上厕所不小心把凳子弄倒了，贼大一声 

10：59有个入坐凳子摔倒了 

11：03重新推了一个式子
0 1
5 5
348937018 765410894 382705447 394760285 382705447

11:24算重了 

11：26解决了，剩下的应该是小问题了 

11：28突然反应过来只剩1.5h了 

12:02鬼打墙了，怎么回事，为什么我C只跑了5000但是要开到10000才能过大样例 

12:08神秘访问到了复数所以炸了，这题a了 
*/
