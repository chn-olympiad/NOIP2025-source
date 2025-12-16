/*
//freopen("recall.in","r",stdin);
//freopen("recall.out","w",stdout);
(ai_hai_zai_zhui_yi)
(lun_zhui_yi_hui_le_duo_shao_kao_sheng)
(Speaking of 'recall':Gao_er_na_nian, ni_bei_zhui_yi_chuang_fei_wu_yuan_sheng_dui...)

NOIP 2025 rp++;!
Luogu UID:392844 @JQKLUMARKAR
(Also in Bilibili.)
JS-S00163
JS-0337

password: !noip@Nov29,2025:dream

- 08:20
(For I don't know how to type Chinese characters, I'll use English and pinyin later.)
First year in NOIP.
Bad in whk, I think I should AFO, as I can't get higher grades in OI.
In my last three years, I've got 5 * 2=(In grade 7/8/9).
The only 1= was in last month.
That's why I was the last in class in qi_zhong_kao_shi.

I often recall my past.
Where should I stay in? I asked myself.
( Poor English:( )
//ji_yun_hou_zhong, er_jua_yun_piao_miao.

Ready to get started, and I may complete the text if time is enough(Or I just give up the last hour XD.)

- 08:28
Well I thought at 08:25 we can read the problems, but 08:28 at last.
*/
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans,maxa,x[100005];
struct node{
    ll x,y;
    bool operator<(const node t)const{
        return (x+y)<t.x+t.y;
    }
}a[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    scanf("%lld %lld",&n,&m);
    for(ll i=1;i<=n;i++) scanf("%lld %lld",&a[i].x,&a[i].y),x[i]=a[i].x;
    stable_sort(a+1,a+n+1);
    ans+=(m/(a[1].x+a[1].y));
    ans<<=1;
    maxa=ans;
    m%=(a[1].x+a[1].y);//left=m;
    sort(x+1,x+n+1);
    for(ll i=1;i<=n;i++){
        if(x[i]<=m){
            m-=x[i];
            ans++;
            maxa=max(maxa,ans);
        }
        else{
            ll Times=(x[i]-m+(a[1].x+a[1].y)-1)/(a[1].x+a[1].y);
            //while(x[i]<m) ans-=2,m+=(a[1].x+a[1].y); TLE?
            ans-=2*Times;
            m+=(a[1].x+a[1].y)*Times-x[i];
            ans++;
            maxa=max(maxa,ans);
        }
    }
    printf("%lld",maxa);
    return 0;
}
/*
- 08:33
Finish reading.
Another fan_hui_tan_xin?
- 08:42
So the answer should be like:
k*(x1+y1)
0*x1
1*x2
0*x3
1*x4
...
well just let the x be sorted and try to pick them.
maybe just simple tan_xin.
Wait, what if y1 is too big, and you can throw it can choose other y1?
4 200
100 100
1 1e9
1 1e9
1 1e9
the ans should be 4.
So it's still fan_hui_tan_xin.
Does anyone know the problem on Luogu (xiao Z de AK ji_hua).
It just looked similar.
- 08:57
OMG what? All the given example are correct !!
Well it seems that my strategy is correct.
Hope it won't WA at last.
rp++;
*/
/*
- 12:22
I don't wanna solve any problems.
[0,100]+[0,24]+[0,16]+[0,5]=[0,145]
145*
154/

(wen_bi_bu_tai_hao, hen_duo_xiang_biao_da_de_dou_mei_neng_xie_chu_lai)
Maybe it's the last year I learn OI.
My whk was too weak, and I don't think I will still have time to take part in CSP/NOIP the next year.
(Who knows? What if I got 3=/no prize, and I think I have to learn again.)
Wasting too much time this term, and I messed up both of whk & OI.
No, it's no a waste of time.
I've learned a lot in OI, no only knowledge.
And I've also met so many people, students or teachers.
This is a part of my student life, how can I say it's meaningless.
If I get 1=, I would be satisfied.
If not, everything is alright.

I just wanna cry, for no reason.
Not because I get low marks(both).
Not because I have to back to whk.
Not because I have to give OI.(Also called as AFO)
Not because I fell hopeless, lonely and helplesss.
I wanna cry after the exam ends.

But I won't cry.
It's really a happy time learning OI.
' 'Cause I grow and I grow on my time. '
' Even know my past makes me cry sometimes. '
(lyrics from << Grow on my time >>)
(It't true that I play Arknights.)
Wish everyone can be who we want(ed) to be.

Maybe after NOIP, I'll be away from OI for a long time.
When first in OI(or coding, whatever), I(we) say:
"Hello, world!"
After years, when the period of time ends, I have to say:
"Goodbye, world!"

Goodbye, NOIP.
Goodbye, OI.
Goodbye, world.
Goodbye, the real me.
Good night.

- 12:52
Should be over.
*/
