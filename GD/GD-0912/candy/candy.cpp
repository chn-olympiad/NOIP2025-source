#include <bits/stdc++.h>
using namespace std;
long long n,m,num,num2,num3,num4,rem2,rem3,rem4,cur;
 
//9：00 先买总和最小的，再用剩下的钱买最小->次小的奇数颗
// 9：20 点4 ，少了一颗糖 有次小的总和也满足？
//不对，我买的已经是总和最小的了，金额如果够的话会再买一次b[1] 
//那应该是有总和相同的，优先买x最小的
// 10:04 !!! 如果b[1] 对应的x为最小的话，会算进去，所以得标记？ 不用，当再买一颗 
// 11:07 点4 过了，往后退了b[1]的y 
// 考虑关于x<y的情况 ???
//12:45 点6始终差一个，点7差14 

struct ca{
	long long x,y;
}a[124117];


long long rec[124117]; 

long long b[124117];

map<long long,int> cnt;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	
	for (int i = 1;i <= n;i++){//输入 
		cin >> a[i].x >> a[i].y;
		rec[i] = a[i].x;
		b[i] = a[i].x + a[i].y;
		cnt [b[i]] = i;//总和的序号i 
	}
	
	sort(b + 1,b + n + 1);
	
	//rec[cnt[b[1]]] = m;
	
	sort(rec + 1,rec + n + 1);

	//rem4=m;
	
	
	while (m >= b[1]){// 对于性质A，直接买总和最小的  
		for(int i = 1;i <=(m/b[1]);i++){
			num += 2;
			m -= b[1];
		}
	}
	
	num2=num-1;//往后退 y
	rem2=m+a[cnt[b[1]]].y;
	
	num3=num-2;
	rem3=m+b[1];
	
	
	for (int i=1;i<=n;i++){
		if(m >= rec[i] ) {
			cur+=rec[i];
			m -= rec[i];
			num++;
		}
	}
	
	cur=0;
	
	//少买个y 
	for (int i=1;i<=n;i++){
		if(rem2 >= rec[i]) {
			rem2 -= rec[i];
			num2++;
		}
	}
	
	//少买y+b[1] 
	
	for (int i=1;i<=n;i++){
		if(rem3 >= rec[i]) {
			rem3 -= rec[i];
			num3++;
		}
	}
	
//	//先买最小？？ 
//	
//	for (int i=1;i<=n;i++){
//		if(rem4 >= rec[i] ) {
//			cur+=rec[i];
//			rem4 -= rec[i];
//			num4++;
//		}
//	}
//	
//	while (rem4 >= b[1]){
//		for(int i =1;i <=(rem4/b[1]);i++){
//			num4 += 2;
//			rem4 -= b[1];
//		}
//	}
	
	
	//num3=max(num3,num4);
	num2=max(num3,num2);
	num=max(num2,num);
	
	
	cout<<num<<endl; 
	return 0;
}
