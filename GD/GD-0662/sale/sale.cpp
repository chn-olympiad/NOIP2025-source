#include<bits\stdc++.h>
using namespace std;
int price[5001];
struct wr{
	int w;
	int num;
	bool s;
};
bool cmp(wr a,wr b){
	if(a.w==b.w) return a.num<b.num;
	return a.w>b.w;
}
wr w[10005];
long long ans[50004];
const int mod=998244353;
long long mypow(int n){
	if(n<1) return 1;
	if(n&1) return (2*mypow(n/2)*mypow(n/2))%mod;
	else return (mypow(n/2)*mypow(n/2))%mod;
}
int m,n;
int myfind(int key,const int& l,const int& r){
	if(l==r) return l;
	int mid=(r+l)/2;
	if(price[mid]<key) return myfind(key,mid+1,r);
	else return myfind(key,l,mid);
}
long long count(int k,int n){
	if(n<=1) return 1;
	int s=2;
	int ans=1;
	for(int i=k+1;i<=n;i++){
		ans*=i;
		if(s<=n-k){
			while(ans%s==0){
				ans/=s;
				s++;
				if(s>n-k) break;
			}
		}
		else ans%=mod;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	int top,ce;
	int sum,tent;
	for(int i=1;i<=T;i++){
		cin>>n>>m;
		ans[i]=mypow(n);
		for(int j=1;j<=n;j++){
			cin>>price[j];
			w[j*2-1].w=price[j];
			w[j*2-1].num=j;
			w[j*2-1].s=0;
			w[j*2].w=price[j]*2;
			w[j*2].num=j;
			w[j*2].s=1;
		}
		sort(price+1,price+n+1);
		sort(w+1,w+n*2+1,cmp);
		sum=0;
		for(int k=m/2;k<n*2-2;k++){//从m/2开始
			if(w[k].s&&(!w[k+1].s)){//找到一个 
				top=myfind(w[k+1].w+1,1,n);
				if(price[top]==w[k+1].w) top++;
				ce=myfind(w[k].w/2+1,1,n);
				tent=top;
				if(tent>n) tent=n;
				for(int i=top-ce+1;i>=0;i--){
					if(i+(n-top)*2<m-2) break;
					sum=sum+count(m-2-i-(n-tent),n-tent)*mypow(myfind(w[k].w/2-1,1,n)-2);
				}
				k++;
			}
		}
		ans[i]-=sum;
	}
	for(int i=1;i<=T;i++){
		cout<<(ans[i]%mod+mod)%mod<<endl;
	}
	return 0;
}
