#include <iostream>
#include <windows.h>
#include <cstdlib>
#include <ctime>
using namespace std;
void h();
void k();
void hsp();
void ksp();
int num=1;
const string hiragana[20][5] =
{
    {"あ", "い", "う", "え", "お"},
    {"か", "き", "く", "け", "こ"},
    {"さ", "し", "す", "せ", "そ"},
    {"た", "ち", "つ", "て", "と"},
    {"な", "に", "ぬ", "ね", "の"},
    {"は", "ひ", "ふ", "へ", "ほ"},
    {"ま", "み", "む", "め", "も"},
    {"や", "ゆ", "よ", " ", " "},
    {"ら", "り", "る", "れ", "ろ"},
    {"わ", "を", "ん", " ", " "},
    {"が", "ぎ", "ぐ", "げ", "ご"},
    {"ざ", "じ", "ず", "ぜ", "ぞ"},
    {"だ", "ぢ", "づ", "で", "ど"},
    {"ば", "び", "ぶ", "べ", "ぼ"},
    {"ぱ", "ぴ", "ぷ", "ぺ", "ぽ"},
    {"きゃ", "きゅ", "きょ", "しゃ", "しゅ"},
    {"しょ", "ちゃ", "ちゅ", "ちょ", "にゃ"},
    {"にゅ", "にょ", "ひゃ", "ひゅ", "ひょ"},
    {"みゃ", "みゅ", "みょ", "や", "ゆ"},
    {"よ", "りゃ", "りゅ", "りょ", " "}
};

const string katakana[20][5] =
{
    {"ア", "イ", "ウ", "エ", "オ"},
    {"カ", "キ", "ク", "ケ", "コ"},
    {"サ", "シ", "ス", "セ", "ソ"},
    {"タ", "チ", "ツ", "テ", "ト"},
    {"ナ", "ニ", "ヌ", "ネ", "ノ"},
    {"ハ", "ヒ", "フ", "ヘ", "ホ"},
    {"マ", "ミ", "ム", "メ", "モ"},
    {"ヤ", "ユ", "ヨ", " ", " "},
    {"ラ", "リ", "ル", "レ", "ロ"},
    {"ワ", "ヲ", "ン", " ", " "},
    {"ガ", "ギ", "グ", "ゲ", "ゴ"},
    {"ザ", "ジ", "ズ", "ゼ", "ゾ"},
    {"ダ", "ヂ", "ヅ", "デ", "ド"},
    {"バ", "ビ", "ブ", "ベ", "ボ"},
    {"パ", "ピ", "プ", "ペ", "ポ"},
    {"キャ", "キュ", "キョ", "シャ", "シュ"},
    {"ショ", "チャ", "チュ", "チョ", "ニャ"},
    {"ニュ", "ニョ", "ヒャ", "ヒュ", "ヒョ"},
    {"ミャ", "ミュ", "ミョ", "ヤ", "ユ"},
    {"ヨ", "リャ", "リュ", "リョ", " "}
};

const string roman[20][5] =
{
    {"a", "i", "u", "e", "o"},
    {"ka", "ki", "ku", "ke", "ko"},
    {"sa", "shi", "su", "se", "so"},
    {"ta", "chi", "tsu", "te", "to"},
    {"na", "ni", "nu", "ne", "no"},
    {"ha", "hi", "fu", "he", "ho"},
    {"ma", "mi", "mu", "me", "mo"},
    {"ya", "yu", "yo", " ", " "},
    {"ra", "ri", "ru", "re", "ro"},
    {"wa", "wo", "n", " ", " "},
    {"ga", "gi", "gu", "ge", "go"},
    {"za", "ji", "zu", "ze", "zo"},
    {"da", "ji", "zu", "de", "do"},
    {"ba", "bi", "bu", "be", "bo"},
    {"pa", "pi", "pu", "pe", "po"},
    {"kya", "kyu", "kyo", "sha", "shu"},
    {"sho", "cha", "chu", "cho", "nya"},
    {"nyu", "nyo", "hya", "hyu", "hyo"},
    {"mya", "myu", "myo", "ya", "yu"},
    {"yo", "rya", "ryu", "ryo", " "}
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    srand(time(NULL));
    int choice,p;
    cout<<"五十音測驗，請依據選項輸入想測驗的範圍!\n(1)平假名\n(2)片假名\n(3)混合\n";
    cin>>choice;
    switch(choice)
    {
    case 1:
        h();
        while(true)
        {
           hsp();
        }
        break;
    case 2:
        k();
        while(true)
        {
           ksp();
        }
        break;
    case 3:
        h();
        cout<<endl;
        k();
        while(true)
        {
            p=rand()%2+1;
            switch(p)
            {
                case 1:hsp();
                break;
                case 2:ksp();
                break;
            }
        }
        break;
    }
    return 0;
}

void h()
{
    cout << "平假名\t讀音\n";
    for(int i = 0; i < 20; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            if(hiragana[i][j] != " ")
            {
                cout << "  " << hiragana[i][j] ;
                if(roman[i][j] != " ")
                {
                    cout << '\t' << " " << roman[i][j] << '\n';
                }
            }
        }
    }
}

void k()
{
    cout << "片假名\t讀音\n";
    for(int i = 0; i < 20; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            if(katakana[i][j] != " ")
            {
                cout << "  " << katakana[i][j] ;
                if(roman[i][j] != " ")
                {
                    cout << '\t' << " " << roman[i][j] << '\n';
                }
            }
        }
    }

}
void hsp()
{
    int n,r;
    string ans;
        while(true)
        {
          n=rand()%20;
          r=rand()%5;
          if ((n == 7 && (r == 3 || r == 4)) ||
             (n == 9 && (r == 3 || r == 4)) ||
             (n == 19 && r == 4))
          {
              continue;
          }
          else
          {
              break;
          }
        }
      cout<<endl<<num<<":"<<hiragana[n][r]<<":"<<endl;
      num=num+1;
      cin>>ans;
      if(ans!=roman[n][r])
      {
          cout<<"答案是:"<<roman[n][r]<<endl;
      }
      else
      {
          cout<<"答對了!!"<<endl;
      }
}
void ksp()
{
    int n,r;
    string ans;
        while(true)
        {
          n=rand()%20;
          r=rand()%5;
          if ((n == 7 && (r == 3 || r == 4)) ||
             (n == 9 && (r == 3 || r == 4)) ||
             (n == 19 && r == 4))
          {
              continue;
          }
          else
          {
              break;
          }
        }
      cout<<endl<<num<<":"<<katakana[n][r]<<":"<<endl;
      num=num+1;
      cin>>ans;
      if(ans!=roman[n][r])
      {
          cout<<"答案是:"<<roman[n][r]<<endl;
      }
      else
      {
          cout<<"答對了!!"<<endl;
      }
}
