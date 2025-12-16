/*
唯一一个可能导致策略失败的是只剩下m=1时被迫选的w=1 
枚举这三个xyz，w[x]=w[y]=1,w[(x,y)]=2,w[z]=2，x比z好，(xy)比z差 

最终的m要等于关键字(a[i],i)比x大的东西的数量+2 
一种w=2后>=x,这个用来减m，一种w=2后<x,这个用来加m，同时要求(x+y)<z<x至少升0/1个 

x不变，y变小，要么永久去除容斥(x到y中存在z)，这样就可以被po2描述，要么解锁几个可以升的z 
那么增量就是那个新解锁的被选且前面的z都不选的方案，那每次都相当于把减m的备选集合减小了1 

这个同加的组合数乘法式子不能直接优化，也不可以递推，x变后，两类数的数量会直接变化 


那如果是枚举x,z？那么上面的计算就与y无关了，我们可以框定出y的范围，然后po2 
那组合式子呢？x不变，则数的类别不变，那z在同一类里一定是一样的答案，成了！ 

OHHHHHHHHHH WUWUWUHUHAHAHAHAH OMAIGOGHSSSSSSH

总结：原则：枚举x，处理出两种数的数量 
然后枚举z，根据x,z框定y的范围，并按此把系数乘上(po[]-po[])，因为小于y的数w随便 
分别算出两类数各有一个必选时组合数式子的答案，对于z直接调取，即可！ 

2 hours remaining!!!
1.5 hours remaining!!!
1 hours remaining!!!
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
ifstream fin("sale.in");
ofstream fout("sale.out");
const int maxn=5e3+5,mod=998244353;
int C,T,n,m,a[maxn];
int po[maxn],st[maxn],inv[maxn],ist[maxn];
bool cmp(int l,int r) {
	return a[l]>a[r];
}
int Com(int a,int b) {
	if(b<0||a<b)  return 0;
	return st[a]*ist[a-b]%mod*ist[b]%mod;
}
signed main() {
	po[0]=st[0]=st[1]=inv[1]=ist[0]=ist[1]=1,po[1]=2;
	for(int i=2;i<maxn;i++) {
		po[i]=po[i-1]*2%mod;
		st[i]=st[i-1]*i%mod;
		inv[i]=-mod/i*inv[mod%i]%mod;
		ist[i]=ist[i-1]*inv[i]%mod;
	}
	fin>>C>>T;
	while(T--) {
		fin>>n>>m; int res=0; a[n+1]=a[n+2]=0;
		for(int i=1;i<=n;i++)  fin>>a[i];
		for(int i=1;i<=n;i++)
			for(int j=2;j<=n;j++)
				if(a[j-1]<a[j])  swap(a[j-1],a[j]);
//		for(int i=1;i<=n;i++)  cout<<a[i]<<" "; cout<<"\n";
		
		//现在，第一步是枚举x 
		
		for(int x=1;x<=n;x++) {
			int na=0,nb=0;
			for(int z=1;z<x;z++) {
				if(a[x]*2<=a[z])  na++;
				else  nb++;
			}
			int t=(m-2)-(x-1);
			//a:-1 b:+1 t to be 0 
			int ca=0,cb=0;
			if(t>=0)  ca=t;
			else  cb=-t;
			
			int ans=0;
			//这些ans因为是根据z选的是b/没有z来的 
			for(int i=0;i<=na;i++) {
				//i是共同多选几个，i=0就是(ca,cb) 
				ans=(ans+Com(na,ca+i)*Com(nb-1,cb+i-1))%mod;
			}
			
			//现在求出了上面这些东西的答案，该关心一下y了 
			
			int ymx=x+1;
			//x+y比z差，所以a[y]<=a[z]-a[x]-1 
			//[ymx,n+1]都是可以选的，n+1代表为空 
			//n+1一定能选吗？不一定！ 
			for(int z=1;z<x;z++) {
				if(a[x]*2<=a[z])  continue;
				//保证了x比z先选，现在z变小，应该把ymx变大 
				int mx=a[z]-a[x]-1;
				while(ymx<=n+1&&a[ymx]>mx)  ymx++;
				//[ymx,ylim]是需要ansa/b的 
				if(n-ymx+1>=0)  res=(res+po[n-ymx+1]*ans)%mod;
			}
		}
		fout<<((po[n]-res)%mod+mod)%mod<<"\n";
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

should be: 23
reality: 24
*/
