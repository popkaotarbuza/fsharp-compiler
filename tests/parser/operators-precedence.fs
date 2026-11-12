// Проверяется форма дерева, а не только принятие программы
let assignment = a <- b <- 1, 2
let logic = a = b || c <> d && e < f
let comparisons = a < b = c
let cons = 1 :: 2 :: []
let consRange = 0 :: 1..3
let range = 1 + 2..2 * 3..10 - 1
let arithmetic = 10 - 3 - 2 + 4 * 6 / 2 % 5
let signedCall = -f x + +2
let application = f x y + g(z).Length * values.[i]
let nestedTuple = (1, 2), 3
