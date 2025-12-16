#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+3;
int n;
long long m;
//v1.4
//c6有问题
//应该是边界问题 
//判断条件有问题（pay1>>pay2)时 ，要修改 
//v1.5
//大抵是完成了罢 
 
struct payt{
	int id;
	int pay1,pay2;
	int paysum;
	operator < (const payt&o)const{
		if(paysum < o.paysum)return true;
		if(paysum == o.paysum)return pay1 < o.pay1;
		return false;
	}
};
payt topay[N];

struct payfir{
	int id,pay;
	operator < (const payfir&o)const{
		return pay < o.pay;
	}
};
payfir payfi[N];

int main(){
	freopen("candy.in","r",stdin);//文件名** 
	freopen("candy.out","w",stdout);
	cin >> n >>m;
	for(int i=1;i<=n;i++){
//		cin >> pay[i][0]>>pay[i][1];
//		paysum[i] = pay[i][0]+pay[i][1];
		cin >> topay[i].pay1>>topay[i].pay2;
		topay[i].id = payfi[i].id = i;
		payfi[i].pay = topay[i].pay1;
		topay[i].paysum = topay[i].pay1 + topay[i].pay2;
	}
	sort(topay+1 ,topay+1+n);
	sort(payfi+1,payfi+1+n);
	//
	int gpay1= topay[1].pay1,gpay2 =  topay[1].pay2;
	int gsum = topay[1].paysum;
	int gid = topay[1].id;
//	long long res[3] ={0,0,0};
//	
//	for(int i=1;i<=n;i++){//
//		//绝对的边界条件 
//		if(payfi[i].id == gid)continue;
//		if(payfi[i].pay>gpay1 && payfi[i].pay>gpay2) {
//		break;
//		}
//		//相对的边界条件 
//		res[0] = res[1] = res[2];
//		res[(i+1)%2] += (m/topay[1].paysum)*2 + (((m%topay[1].paysum)/topay[1].pay1)?1:0);//不要 
//		m -= payfi[i].pay;
//		res[i%2]+= 1 + (m/topay[1].paysum)*2 + (((m%topay[1].paysum)/topay[1].pay1)?1:0);//要 
//		
//		if(res[(i+1)%2] > res[i%2]){//注意等号 // 跟我想的一样，果然等号有问题； 
//			m += payfi[i].pay;
//			break;
//		}
//		res[2] += 1;
//		//或许判断方法可以改进 **
//		
//
//	}
//	res[2] += (m/topay[1].paysum)*2 + (((m%topay[1].paysum)/topay[1].pay1)?1:0);
//	//三元解决pay1极小，pay2极大
 
	//改进**
	//解决了pay1极大，而pay2极小的问题 
	long long res,len=0; 
	for(int i=1;i<=n;i++){
		if(payfi[i].pay>gpay1 && payfi[i].pay>gpay2) {//之后的选择只会减小收益 
		break;
		}
		len++;
	}
	res =(m/topay[1].paysum)*2 + (((m%topay[1].paysum)/topay[1].pay1)?1:0);
	for(int i=1;i<=len;i++){
		m -= payfi[i].pay;
		res = max(res,i + (m/topay[1].paysum)*2 + (((m%topay[1].paysum)/topay[1].pay1)?1:0)); 
		
	}
	cout << res<<endl;

	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
