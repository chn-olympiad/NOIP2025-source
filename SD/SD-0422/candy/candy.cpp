#include<iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int N = 1e5 + 10;
long long x[N],y[N],n,m;
inline long long read(){
	long long x = 0;
	char ch = getchar();
	while(!isdigit(ch)){
		ch = getchar();
	}
	while(isdigit(ch)) {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x;
}
struct node{
	double val;
	int num;
}cand[N*2];
long long ok=0,ans=0;
bool cmp(node &a ,node &b){
	return a.val < b.val;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i = 1; i <= n; i ++){
		x[i] = read();
		y[i] = read();
		cand[i].val = x[i];
		cand[i].num = 1;
		cand[i + n].val = double(x[i] + y[i]) / 2;
		cand[i + n].num = 2;
	}
	sort(cand + 1 , cand + n * 2 + 1 ,cmp);
	int pos = 0;
	for(int i = 1; i <= n * 2; i ++){
		if(cand[i].num == 2){
			pos = i;
			break;
		}	
	}
	if(pos == 1){
		long long zu1=(m / (cand[pos].val * 2)) * 2;
		m = m - zu1 * cand[pos].val;
		for(int i = 2 ; i <= n * 2; i ++){
			if(cand[i].num == 1){
				if(m >= cand[i].val)
					zu1++;
				break;
			}
		} 
		cout << zu1 << "\n";
		return 0;
	}//特判第一个就是的情况 
	for(int i = 1; i <= n * 2 ; i ++){
		if(i < pos - 1){
			if(cand[i].num == 1 && m >= cand[i].val){
				ans ++;
				m -= cand[i].val;
			}
		}//如果还能买下一个前面的糖肯定买下 
		else if(i == pos){
				long long lv = cand[pos].val * 2;//一组成组买的糖 
				if(m - cand[pos - 1].val == 0){
					ans++;
					break;
					
				}//不能除以0 
				long long zu1 = 1 + (m - cand[pos - 1].val) / lv * 2;//方案一买上最后一个不成组的糖果 然后剩下的成组买 
				long long zu2 = m / lv * 2;//方案2全都成组买 ()
				long long m1 = m - cand[pos - 1].val - (zu1 - 1) / 2 * lv;//方案一m剩余钱数 肯定是奇数 
				long long m2 = m - zu2 / 2 * lv;//方案2剩余钱数 肯定是偶数 
 				if(zu1 > zu2){//方案一买的糖多 就用方案一 因为后面最多就只能给方案2多买一个糖 一样优秀 
					m = m1;
					ans += zu1 ; 
				}  
				else {// 方案2买的糖多 方案1最多也只能多一个贡献 ，一样优秀 
					m = m2 ;
					ans += zu2;
				}
			}
		else if(i > pos && cand[i].num == 1 && m >= cand[i].val){
				m -= cand[i].val;
				ans ++;
				break; 
			}//选完了最多还买一个 
		if(m < cand[i].val){
			break;
		}
	}
	cout << ans << "\n";
	return 0;
} 
