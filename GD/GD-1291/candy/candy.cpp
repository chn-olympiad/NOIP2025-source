#include<bits/stdc++.h>
#define int long long
#define file(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout)
using namespace std;
//#include<bits\stdc++.h>
//froepen(
//slove
//freopen("candy.ans","r",stdout);
int n,m,ans=0;
struct cdy{
	int x,y,idx;
}a[100030];
bool cmp1(cdy a,cdy b){
	return ((a.x+a.y)==(b.x+b.y))?a.x>b.x:((a.x+a.y)<(b.x+b.y));
}
bool cmp2(cdy a,cdy b){
	return a.x<b.x;
}
signed main(){
	file(candy);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].idx=i;
	}
	a[n+1].x=1e18+1;
	sort(a+1,a+1+n,cmp1);
	int xx=a[1].x,yy=a[1].y,idx=a[1].idx;
	
//	cout<<xx<<" "<<yy<<endl; 
	
	sort(a+1,a+1+n,cmp2);
	int tmp=2,jump=0;
	for(tmp=2;tmp<=n;tmp+=2){
		if(a[ tmp ].idx==idx){jump=tmp;continue;}
		if(a[tmp-1].idx==idx){jump=tmp;continue;}
		if(a[tmp].x+a[tmp-1].x<=xx+yy && m>=a[tmp].x+a[tmp-1].x && tmp<=n){
			ans+=2ll;
			m-=a[tmp].x+a[tmp-1].x;
//			cout<<"ok"<<endl;
		}
		else{
			tmp-=2;
			break;
		}
	}
	
//	for(int i=1;i<=16;i++){
//		cout<<a[i].x<<" "<<a[i].y<<endl;
//	}
	
//	cout<<ans<<" "<<m<<endl;
	
	int round=m/(xx+yy)*1ll;
	ans+=round*2ll;
	m-=round*(xx+yy)*1ll;
	 
//	cout<<ans<<" "<<m<<" "<<jump<<endl;
	
	if(jump!=0 && m>=a[jump-1].x){
		m-=a[jump-1].x;
		ans++;
		if(m>=a[jump].x){
			m-=a[jump].x;
			ans++;
		}
	}
	while(m>=a[++tmp].x && tmp<=n){
		ans++;
		m-=a[tmp].x;
	}
	cout<<ans<<endl;
}
/*
The length is a secret  
  
I love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time
 
 I love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time
I love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time

I love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time
I love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code

1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code 
1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time
1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any timeI love CCF very much!
Can you help me ac test 6?
My answer is smaller than CCF's
I can't believe my code is wrong
I debug it for 2 hours
I want to cry
It's a bad experience
I want to 100+
I don't want to 0
Please tell me how to accepted this question
Please take me to 迷惑行为大赏
And tell me what's wrong with this code
1291 is a bad number
91 is a bad Ad
I don't want to look 91 again
It's bad in luck
I just have 1 year
Don't say "恭喜接广"
I will be sad if you do that
91 don't give me money at any time
*/
