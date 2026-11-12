let maximum = 18446744073709551615UL
let minimum = -9223372036854775808L
let based = [0xF_Fuy; 0o7_7s; 0b10_10u]
let huge = 123_456789012345678901234567890123456789012345678901234567890I
let single = 1.23456789f
let real = 1.2345678901234567
let exact = 1_234.567_890e+1_2m
let sum = 1I + 2I
let text = $"int={42}; big={123456789012345678901234567890I}; single={1.25f}; real={1.25}; decimal={1.2500M}"
let classify = function
    | -9223372036854775808L -> 1
    | _ -> 0
type Limits =
    | Minimum = -9223372036854775808L
    | Maximum = 18446744073709551615UL
