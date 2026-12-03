#include "date.h"
#include <memory>
#include <vector>


int main()
{
    using namespace KimYeonjin2693058;
    date d{2026, 12, 3}; d.print();
    dayOfYear c{d}; c.print();
    std::cout << std::endl;

    date* dPtr{&d}; dPtr->print();
    dayOfYear* cPtr{dPtr}; cPtr->print();
    std::cout << std::endl;

    dayOfYear* bPtr{ new date{2026, 12, 14 } }; bPtr->print();
    std::unique_ptr<dayOfYear> uPtr{std::make_unique<date>(2026, 12, 25)};uPtr->print();
    std::cout << std::endl;

    std::vector<dayOfYear> vd;
    vd.push_back(c);
    vd.push_back(d);
    for (const auto& vi : vd) vi.print();
    std::cout << std::endl;

    std::vector<dayOfYear*> vp;
    vp.push_back(dPtr);
    vp.push_back(cPtr);
    vp.push_back(bPtr);
    for (const auto& vi : vp) vi->print();
    std::cout << std::endl;

    std::vector<std::unique_ptr<dayOfYear>> vs;
    vs.push_back(std::move(uPtr));
    vs.push_back(std::make_unique<dayOfYear>(12,3));
    for (const auto& vi : vs) vi->print();
    std::cout << std::endl;

    delete bPtr;
    return 0;
}




// -slicing problem defeated (dynamic)
// dayOfYear을 가리키는 포인터변수를 선언, date으로 동적할당, print함수 호출, 동적할당 해제
// -slicing problem defeated (smart pointer)
// 스마트포인터로도 테스트


// std::vector로도 테스트
// dayOfYear 객체형 std::vector를 선언하고 첫번째에는 클래스1형, 두번째에는 date형을 넣어준 후 각각 print함수 호출
// 포인터변수, 동적할당, 스마트포인터


