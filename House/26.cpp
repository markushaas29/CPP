#include <iostream>
#include <cassert> 
#include <vector> 
#include <tuple> 
#include <memory> 
#include <chrono> 
#include <iostream>
#include <cassert> 
#include <vector> 
#include <tuple> 
#include <memory> 
#include "../Matrix/Matrix.hpp"
#include "../Matrix/MatrixReader.hpp"
#include "../Matrix/MatrixDescriptor.hpp"
#include "../Matrix/MatrixProjector.hpp"
#include "../Matrix/MatrixFilter.hpp"
#include "../Matrix/MatrixComposition.hpp"
#include "../Matrix/MatrixElement.hpp"
#include "../Matrix/M3.hpp"
#include "../ObjectFactory/Factory.hpp"
#include "../Common/DateTimes.hpp"
#include "../CSV/Elements.hpp"
#include "../CSV/Element.hpp"
#include "../CSV/Matcher.hpp"
#include "../Quantity/Quantity.hpp"
#include "../Functional/Functional.hpp"
#include "../Common/DateTimes.hpp"
#include "../Visitor/CollectorVisitor.hpp"
#include "../Invoice/Invoice.hpp"
#include "../Invoice/IAccountQuery.hpp"
#include "../TypeCounter/TypeCounter.hpp"
#include "2022.hpp"
#include "2023.hpp"
#include "2024.hpp"
#include "2025.hpp"
#include "2026.hpp"

int main()
{
	std::chrono::steady_clock::time_point begin = std::chrono::steady_clock::now();
	Invoice_2026 analyzer;

	analyzer.Run();
	std::chrono::steady_clock::time_point end = std::chrono::steady_clock::now();

	std::cout << "Time difference = " << std::chrono::duration_cast<std::chrono::milliseconds> (end - begin).count() << "[ms]" << std::endl;
	return 0;
}

