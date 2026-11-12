// Ключевые слова охватывают следующее выражение, в отличие от знаков и приведений к выводимому типу
module KeywordPrecedence

let deferredArithmetic = lazy 1 + 2 * 3
let checkedComparison x = assert x > 0 && x < 10
let pinnedExpression pointer offset = fixed pointer + offset
let inferredUpcast value offset = upcast value + offset
let inferredDowncast value offset = downcast value + offset
let groupedLazy = (lazy 1) + 2
let signedArithmetic = -1 + 2
let nestedKeywords x = lazy assert x > 0
