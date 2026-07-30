#include "stl.h"
using namespace std;

void Stl::StackTest()
{
	stack<int> st;
	stack<int> st2;

	st.push(1);
	st.push(2);
	st.push(3);

	st2.push(10);
	st2.push(20);
	st2.push(30);

	swap(st, st2);	// 서로 교체

	while (!st.empty())
	{
		cout << st.top() << endl;
		st.pop();
	}

	cout << "\n---------------------------" << endl;
}

void Stl::QueueTest()
{
	queue<int> q1;
	queue<int> q2;

	q1.push(1);
	q1.push(2);
	q1.push(3);

	q2.push(10);
	q2.push(20);
	q2.push(30);

	swap(q1, q2);	// 서로 교체

	while (!q1.empty())
	{
		cout << q1.front() << endl;
		q1.pop();
	}

	cout << "\n---------------------------" << endl;
}

void Stl::VectorTest()
{
	vector<int> v;
	vector<int> v1(10);		// 정수 0인 공간 10개 생성
	vector<string> v2(5);	// 문자열 공백인 공간 5개 생성

	// v[n]		// n번째 원소에 접근
	// v.at(n)	// n번째 원소에 접근
	
	// v.front() - 첫번째 원소 접근, v.back() - 마지막 원소 접근

	// v.push_back(데이터) - 맨끝에 삽입
	// v.pop_back() - 맨끝에 데이터 삭제

	v.push_back(10);
	v.push_back(20);
	v.push_back(30);

	v.insert(v.begin() + 1, 40);

	auto iter = v.begin();
	v.erase(iter);

	for (int i = 0; i < v.size(); i++)
	{
		cout << v[i] << endl;
	}

	cout << endl;

	for (auto n : v)
	{
		cout << n << endl;
	}

	cout << endl;

	for (auto iter = v.begin(); iter < v.end(); iter++)
	{
		cout << *iter << endl;	// vector<int>::iterator
	}

	cout << endl;

	while (!v.empty())
	{
		cout << v.back() << endl;
		v.pop_back();
	}

	// pair 클래스 운용 데이터를 쌍으로 씀
	vector<pair<int, string>> vp;
	vp.push_back(make_pair(10, "이순신"));
	vp.push_back(make_pair(20, "을지문덕"));
	vp.push_back(make_pair(30, "강감찬"));

	// vp[i].first - i번 요소의 첫번째 요소 접근
	// vp[i].second = i번 요소의 두번째 요소 접근

	for (int i = 0; i < vp.size(); i++)
	{
		cout << vp[i].first << " " << vp[i].second << endl;
	}

	// tuple - 3개
	// 많이 사용되지 않으니 부담갖지 않아도 됨
	vector<tuple<int, string, bool>> vt;

	vt.push_back(make_tuple(10, "Dog", false));
	vt.push_back(make_tuple(20, "Cat", true));

	// 요소 접근법
	// get<0>(vt[0]) : 1번째
	// get<1>(vt[0]) : 2번째
	// get<2>(vt[0]) : 3번째

	for (int i = 0; i < vt.size(); i++)
	{
		cout << get<0>(vt[i]) << " " << get<1>(vt[i]) << " " << get<2>(vt[i]) << endl;
	}

	cout << "\n---------------------------" << endl;
}

void Stl::ListTest()
{
	list<int> li;

	li.push_back(10);
	li.push_back(20);
	li.push_back(30);

	li.push_front(5);

	auto iter = li.begin();

	advance(iter, 1);

	li.insert(iter, 15);

	for (auto iter : li)
	{
		cout << iter << endl;
	}

	li.pop_back();
	li.pop_front();

	auto iter2 = li.begin();
	advance(iter2, 2);
	li.erase(iter2);

	li.clear();

	cout << "\n---------------------------" << endl;

}

void Stl::MapTest()
{
	map<string, int> m;						// 오름차순
	// map<int, int, greater<int>> m2;		// 내림차순

	if (m.find("Alice") != m.end())
	{
		cout << "Found" << endl;
	}
	else
	{
		cout << "Not Found" << endl;
	}

	m.insert({ "Tom", 500 });
	m.insert({ "Alice", 10 });
	m.insert({ "Cam", 300 });

	for (auto iter = m.begin(); iter != m.end(); iter++)
	{
		cout << iter->first << " " << iter->second << endl;
	}

	map<string, int> m2;

	m2.insert({"이순신", 10});
	m2.insert({"흥선대원군", 50});
	m2.insert({"아이유", 40});
	m2.insert({"이순신", 80});	// 키 값이 같을 경우 값이 덮어씌워지는 것이 아니라 아예 거절됨

	for (auto iter : m2)
	{
		cout << iter.first << " " << iter.second << endl;
	}	

	m2.erase("이순신");

	if (m2.find("이순신") != m2.end())
	{
		cout << "Found" << endl;
	}
	else
	{
		cout << "Not Found 이순신" << endl;
	}

	for (auto iter : m2)
	{
		cout << iter.first << " " << iter.second << endl;
	}

	m2.erase(m2.begin(), m2.end());	// 전부 삭제
	m2.clear();						// 전부 삭제

	cout << "\n---------------------------" << endl;
}

void Stl::SetTest()
{
	set<string> s;

	if (s.find("Alice") != s.end())
	{
		cout << "Found" << endl;
	}
	else
	{
		cout << "Not Found" << endl;
	}

	s.insert("Cam");
	s.insert("Bob");
	s.insert("Dooh");
	s.insert("Bob");
	s.insert("Bob");
	s.insert("Bob");

	for (auto iter = s.begin(); iter != s.end(); iter++)
	{
		cout << *iter << endl;
	}

	for (auto str : s)
	{
		cout << str << endl;
	}

	auto iter = s.begin();
	// auto iter3 = next(s.begin(), 2);
	advance(iter, 2);
	s.erase(iter);
	for (auto str : s)
	{
		cout << str << endl;
	}

	s.erase("Bob");
	s.erase(s.begin(), s.end());

	s.clear();

	cout << "\n---------------------------" << endl;
}

