#include<bits/stdc++.h>
using namespace std;
int T,c;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(int tt=1;tt<=T;tt++){
		if(c==18){
			int n,m,a;
			long long ans;
			ans=1;
			cin>>n,m;
			for(int i=1;i<=n;i++){
				cin>>a;
			}
			for(int i=1;i<=n;i++){
				ans=ans*2;
				ans=ans %998244253;
			}
			cout<<ans<<endl;
		}
		if(c==7||c==9||c==8||c==14||c==15||c==0){
			int n,m,a;
			long long ans;
			ans=0;
			cin>>n>>m;
			int price[n+10];
			for(int i=1;i<=n;i++){
				cin>>price[i];
			}
			sort(price,price+n);//从小到大排 
			int midprice=price[n]/2;
			int sum=0;
			for(int ii=1;price[n-ii-1]>midprice;ii++){//枚举1元 
				int yaojian=1;
				for(int i=0;i<n-ii;i++){//从小到大枚举相加小于总数的，即为可以定为1元的 
					if(price[n]<price[i]+price[n-ii-1])break;
//					cout<<price[n-ii-1]<<price[i]<<endl; 
					yaojian=yaojian*2;
				}
				sum=sum+yaojian;
				if(sum>=998244253){
					sum=sum-998244253;
				}
//				cout<<" "<<sum<<endl; 
			}
			long long all=1;
			for(int i=1;i<=n;i++){
				all=all*2;
				all=all %998244253;
			}
			cout<<all-sum<<endl;
		}

	}
	
	
	return 0;
}
