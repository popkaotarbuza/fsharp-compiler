let decimalInteger = 123_456
let bases = [0xFFuy; 0o77s; 0b1010u; 9223372036854775807L; 123456789012345678901234567890I]
let letters = ['Ж'; '\x41'; '\u03BB'; '\U00000042'; '\255'; '\n'; '\t'; '\r'; '\b'; '\f']
let unicode = "A\x42\u03BB\U0001F600"
let verbatim = @"C:\temp\""quoted"""
let triple = """first "quoted"
second\line"""
let bytes = "ABC\n"B
let verbatimBytes = @"C:\temp"B
let byteValues = "\000\xFF\255"B
let interpolated = $"value: {decimalInteger}"
