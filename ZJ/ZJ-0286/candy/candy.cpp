#include<bits/stdc++.h>
using namespace std;
const int MAXN = 1e5 + 7;

int n;
long long m;
long long ans,another_ans;
long long left_money,another_left;
long long min_sum;
int marked;
struct Candy{
	long long x,y;
	long long sum;
	int idx;
	bool operator < (const Candy &a)const{
		return sum < a.sum;
	}
}candy[MAXN];
bool cmp(Candy a,Candy b){
	return a.x < b.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//我觉得是贪心 
	//why i cannot type Chinese now?
	scanf("%d%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&candy[i].x,&candy[i].y);
		candy[i].sum = candy[i].x + candy[i].y;
		candy[i].idx = i;
	}
	
	sort(candy + 1,candy + 1 + n);
	min_sum = candy[1].sum;
	
	ans = (m / candy[1].sum) * 2;
	left_money = m % candy[1].sum;
	marked = candy[1].idx;
	another_ans = ans - 1;
	another_left = left_money + candy[1].y;
	
	
	sort(candy + 1,candy + 1 + n,cmp);
	//solusion 3:from min_x to max_x check all x until x > min_sum
	//then all in min_sum
	long long sum_x = 0;
	long long ans_3 = 0,left_3 = m;
	for(int i = 1;i <= n;i++){
		if(candy[i].x + candy[i + 1].x >= min_sum || left_3 < candy[i].x){//为啥这么写就对了啊？ 
			break;
		}
		ans_3++;
		left_3 -= candy[i].x;
//		printf("ans3:%lld,left_3:%lld\n",ans_3,left_3);
	}
	ans_3 += (left_3 / min_sum) * 2;
//	printf("ans3:%lld,left_3:%lld\n",ans_3,left_3 %= min_sum);

	
	//solusion1:all in min then check all x
	sort(candy + 1,candy + 1 + n,cmp);//is it necessary?
	
//	for(int i = 1;i <= n;i++){
//		printf("%lld %lld\n",candy[i].x,candy[i].y);
//	}
//	printf("\n");
	
	for(int i = 1;i <= n;i++){
//		printf("candy[%d].x:%lld\n",i,candy[i].x);
		if(candy[i].x > left_money){
			break;
		}
		ans++;
		left_money -= candy[i].x;
		if(candy[i].idx == marked){
			swap(candy[i].x,candy[i].y);
		}
//		printf("ans:%lld,left_money:%lld\n",ans,left_money);
	}
	
	//solusion2: all in min except for min.y
	sort(candy + 1,candy + 1 + n,cmp);
	for(int i = 1;i <= n;i++){
//		printf("candy[%d].x:%lld\n",i,candy[i].x);
		if(candy[i].x > another_left){
			break;
		}
		another_ans++;
		another_left -= candy[i].x;
//		printf("another_ans:%lld,another_left:%lld\n",another_ans,another_left);
	}
	
	long long fin_ans = max(max(ans,another_ans),ans_3);
	printf("%lld",fin_ans);

	//constant is so big!
	return 0;
}
