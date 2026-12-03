// 2. dayOfYear.h: 지난 실습에서 만든 클래스에 다음을 추가
// -print함수를 가상으로 
// -가상소멸자


// 3. date.h: 지난 실습에서 만든 클래스를 이용
// -print함수를 가상으로 


// 4. main.cpp: 테스트
// -slicing problem
// date 객체를 원하는 값으로 초기화하여 선언한 후 print함수 호출
// dayOfYear 객체를 date 객체로 초기화하여 선언한 후 print함수 호출
// -slicing problem defeated (pointer)
// date 객체를 가리키는 포인터변수 선언한 후 print함수 호출
// dayOfYear을 가리키는 포인터변수를 선언, date 객체를 가리키는 포인터변수를 할당 후 print함수 호출
// -slicing problem defeated (dynamic)
// dayOfYear을 가리키는 포인터변수를 선언, date으로 동적할당, print함수 호출, 동적할당 해제
// -slicing problem defeated (smart pointer)
// 스마트포인터로도 테스트


// std::vector로도 테스트
// dayOfYear 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 두번째에는 date형을 넣어준 후 각각 print함수 호출
// 포인터변수, 동적할당, 스마트포인터


