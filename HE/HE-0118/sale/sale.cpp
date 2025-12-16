#include<bits/stdc++.h>
using namespace std;
////【数据范围】
//设 N 为单个测试点内所有测试数据的 n 的和。对于所有测试数据，均有：
//? 1 ≤ t ≤ 5 × 104； 
//? 1 ≤ n ≤ 5000，N ≤ 5 × 104，1 ≤ m ≤ 2n-1； ? 
//对于所有 1 ≤ i ≤ n，均有 1 ≤ ai ≤ 109。

//v1.0
//似乎是逆序对
//对所有糖果取1、2时的性价比进行排序（从小到大），然后与原价一一对应
//获得原价a的一个序列
//求该序列的子序列--数量 
//满足：对于任意i<j，有ai<aj;取不取等？ 
//v1.0.1
//与性价比大小有关(排序？)
//与m有关
//与重复元素个数有关 
//方法不对， 因为要开一个过大的数组 

const int N = 5e3+3;
//const int A = 1e9+3;
const int M = 998244353;
int n;
int a[2*N][2]; //原价and性价比 
int w[2] = {1,2}; //优惠价 
long long m;//钱 

struct payt{//R的购买策略 
	int id;
	float pay,w;
	operator < (const payt&o)const{//从大到小 
		if(pay > o.pay)return true;
		if(pay == o.pay)return w>o.w;
		return false;

	}
};
payt pay[2*N];
short times[88888888];
//short times[A];//不可行 
int c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin >>c>>t;
	while(t--){
		long long res=1,sum=0;
		int mid=0;//最大价值 
		
		cin >> n >>m;//糖果的数量与小 R 的钱数。
		for(int i=1;i<=2*n;i+=2){
			cin >> pay[i].id;
			pay[i+1].id =  pay[i].id;
			//mid = max(mid,pay[i].id);
			pay[i].w=1;
			pay[i].pay = pay[i].id;
			pay[i+1].w = 2;
			pay[i+1].pay = pay[i].pay/2;
		}
		sort(pay+1 ,pay+1+2*n);//排序 
		mid = pay[1].id;
		
		for(int i=1;i<2*n;i++){
			
			if(pay[i].id == mid){//从大到小遍历 
				for(int j=i;j<2*n;j++){
					times[pay[j].id] =0;
				}
				
				for(int j=i;j<2*n;j++){
					if(pay[i].id >= pay[j].id){
						times[pay[i].id]++;
						
						if(times[pay[i].id]==2){
							res *= 2;
							times[pay[i].id]=0;
						}
					}
				}
				
				sum = (sum+res)%M;
				res = 1;
			}
		}
		
		
		cout <<sum<<endl; 
		
	}//while
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
