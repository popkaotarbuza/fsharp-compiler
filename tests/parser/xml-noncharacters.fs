// Строка для проверки граничных значений содержит U+FFFD, U+FFFE, U+FFFF, затем U+1F642
// XML должен сохранять U+FFFD/U+1F642 и выводить управляющие последовательности для U+FFFE/U+FFFF
module XmlNoncharacters

let xmlBoundary = "before:�￾￿🙂:after"
let xmlCharacter = 'Z'
