param([Parameter(Mandatory)][string]$Nom)

$modele = "$PSScriptRoot\RedFlash1sec"
$dest = "$PSScriptRoot\$Nom"

if (Test-Path $dest) { Write-Error "$Nom existe deja."; return }

New-Item -ItemType Directory "$dest\.vscode" | Out-Null
Set-Content "$dest\$Nom.ino" "void setup() {`n}`n`nvoid loop() {`n}"
Copy-Item "$modele\sketch.yaml" $dest
Copy-Item "$modele\.vscode\arduino.json" "$dest\.vscode\"