Clear-Host

$source = Get-Location
$build = "build"

if (-Not (Test-Path -Path "bin")){
	New-Item -Path "bin" -ItemType Directory | Out-Null
}

if (-Not (Test-Path -Path $build)){
	New-Item -Path $build -ItemType Directory | Out-Null
}

Set-Location $build
cmake .. -G Ninja -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

if ($LASTEXITCODE -ne 0){
	Write-Host "BUILD ERROR"
	Set-Location $source
	exit 1
}

Read-Host "PRESS ENTER TO EXIT"
Set-Location $source
Clear-Host
