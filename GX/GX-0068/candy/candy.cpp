#include<iostream>
#include<algorithm>
#define NMAX 105000
using namespace std;
int n;
long long m,ans = 0;
struct Candy{
	long long a;
	long long b;
	long long s;

}c[NMAX];
bool cmp1(Candy a,Candy b){
	return a.a < b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w+",stdout);
	cin >> n >> m;
	Candy minC;minC.a = minC.b = minC.s = 1e18;
	long long min_index = 0;
	for(int i = 1;i <= n;i++){
		cin >> c[i].a >> c[i].b;
		c[i].s = c[i].a + c[i].b;
	}
	sort(c + 1,c + 1 + n,cmp1);
	for(int i = 1;i <= n;i++){
		if(c[i].s < minC.s)minC = c[i],min_index = i;
		else if(c[i].s == minC.s && c[i].a < minC.a)minC = c[i],min_index = i;
	}
	long long tmp_sum = 0,min_turn = 0,max_turn = 0,tcnt = 1,tans = 0;
	bool tmp_flag1 = false;
	for(int i = 1;i <= n;i++,tcnt++){
		tmp_sum += c[i].a;
		//cout << c[i].a << ' ' << c[i].b << ' ' << c[i].s;
		if(tmp_sum >= m){
			tmp_flag1 = true;
			tmp_sum -= c[i].a;
			//cout << " tmp_sum: " << tmp_sum << endl;
			break;
		}
		//cout << " tmp_sum: " << tmp_sum << endl;
	}
	tcnt--;

	long long others = tmp_sum - minC.a;
	long long him = m - others;
	long long otherPeo = tcnt;
	long long headd = 0;
	if(min_index <= tcnt)otherPeo--;

	max_turn = m / minC.s;
	if(!tmp_flag1)min_turn = him / minC.s;
	else {
		min_turn = 0;
	}

	ans = min_turn * 2 + otherPeo;
/*
	cout <<	"minC:" << minC.a << ' ' << minC.b << ' ' << minC.s << endl;
	cout << "min_index" << min_index << endl;
	cout << "min_turn:" << min_turn << endl; 
	cout << "max_turn:" << max_turn << endl;
	cout << "tcnt:" << tcnt << endl;
*/
	//start --	//besides himself
	

	//cout << "other:" << others << endl;
	//cout << "him:" << him << endl;
	for(int i = tcnt;i >= 1;i--){
		if(i == min_index)continue;
		otherPeo --;
		others -= c[i].a;
		him = m - others;
		headd = (him / minC.s) * 2;
		him %= minC.s;
		if(him > minC.a)headd++;

		ans = max(ans,otherPeo + headd);
		//cout << " n=" << tcnt << " tans:" << otherPeo + headd << " ans=" << ans << endl; 
	}
	cout << ans << endl;
	return 0;
}

